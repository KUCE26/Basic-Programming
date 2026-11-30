/* KUCE26 spread.js v1.2.0 — 정본: claude/design-spec.md (사이트마다 assets/spread.js 로 같은 사본)
   목차 펼침면(.bk-spread)을 브라우저 화면 하나에 맞춰요.
   - 책 크기는 book.css 의 --book-h(화면 높이에서 정함)로 모든 트랙·시험에서 같아요.
   - 목차가 오른쪽 면에 다 들어가지 않으면 책을 키우지 않고 목차를 다음 쪽으로 이어요(쪽 넘김 막대).
   - 휴대폰에서는 속표지를 제목만 남겨 줄이고, 「속표지」 버튼으로 펼쳐 봐요.
   - 목차 목록에는 data-bk-toc 를 붙여요. 저장소(localStorage)·외부 요청은 쓰지 않아요.
   - 스크립트가 없거나 실패하면 지금처럼 길게 다 보여요(맞춤 규칙은 이 스크립트가 붙이는 .bk-fit 아래에서만 들어요). */
(function () {
  'use strict';
  var spread = document.querySelector('.bk-spread');
  var book = spread && spread.querySelector('.bk-book');
  var leafL = book && book.querySelector('.bk-leaf-l');
  var leafR = book && book.querySelector('.bk-leaf-r');
  if (!leafL || !leafR || !leafR.querySelector('[data-bk-toc]') || !window.MutationObserver) return;

  var pages = [], cur = 0, busy = false;
  var pager = document.createElement('nav');
  pager.className = 'bk-pager bk-pager-leaf';
  pager.setAttribute('aria-label', '목차 쪽 넘기기');
  pager.hidden = true;
  leafR.insertBefore(pager, leafR.querySelector('.bk-leaf-foot'));

  /* 휴대폰: 속표지 펼치기 */
  var cover = document.createElement('button');
  cover.type = 'button';
  cover.className = 'bk-cover-btn';
  cover.setAttribute('aria-expanded', 'false');
  cover.textContent = '속표지 보기';
  var title = leafL.querySelector('.bk-title');
  leafL.insertBefore(cover, title ? title.nextSibling : null);
  cover.addEventListener('click', function () {
    var open = !book.classList.contains('bk-cover-open');
    book.classList.toggle('bk-cover-open', open);
    cover.setAttribute('aria-expanded', open ? 'true' : 'false');
    cover.textContent = open ? '목차로 돌아가기' : '속표지 보기';
    if (!open) paginate(firstItem());
  });

  function items() {
    var out = [];
    Array.prototype.forEach.call(leafR.querySelectorAll('[data-bk-toc]'), function (list) {
      if (list.hidden) return;
      Array.prototype.forEach.call(list.children, function (el) { if (!el.hidden && el.tagName !== 'SCRIPT') out.push(el); });
    });
    return out;
  }
  function fits() { return leafR.scrollHeight <= leafR.clientHeight + 1; }
  function hide(el, yes) { el.classList.toggle('bk-off', !!yes); }
  function firstItem() { return pages[cur] && pages[cur][0]; }

  function render() {
    var n = pages.length;
    pager.hidden = n < 2;
    pager.innerHTML =
      '<button class="bk-pg-btn bk-pg-mini" type="button" data-go="-1" aria-label="목차 앞 쪽"' + (cur ? '' : ' disabled') + '>‹</button>' +
      '<span class="bk-pg-no" aria-live="polite">목차 <b>' + (cur + 1) + '</b> / ' + n + ' 쪽</span>' +
      '<button class="bk-pg-btn bk-pg-mini" type="button" data-go="1" aria-label="목차 다음 쪽"' + (cur < n - 1 ? '' : ' disabled') + '>›</button>';
  }
  function show(i) {
    cur = Math.max(0, Math.min(i, pages.length - 1));
    pages.forEach(function (pg, pi) { pg.forEach(function (el) { hide(el, pi !== cur); }); });
    render();
  }

  /* 오른쪽 면을 실제로 그려 보며 한 쪽에 들어가는 만큼 담아요. 묶음 제목(.bk-toc-part)은 다음 줄과 함께 */
  function paginate(keep) {
    busy = true;
    var all = items();
    leafR.classList.add('bk-paged');
    all.forEach(function (el) { hide(el, true); });
    pages = []; cur = 0;
    pager.hidden = false;
    pager.innerHTML = '<span class="bk-pg-btn bk-pg-mini">‹</span><span class="bk-pg-no">목차 <b>1</b> / 9 쪽</span><span class="bk-pg-btn bk-pg-mini">›</span>';
    var i = 0;
    while (i < all.length) {
      var pg = [];
      while (i < all.length) {
        var grp = [all[i]];
        if (all[i].classList.contains('bk-toc-part') && i + 1 < all.length) grp.push(all[i + 1]);
        grp.forEach(function (el) { hide(el, false); });
        if (pg.length && !fits()) { grp.forEach(function (el) { hide(el, true); }); break; }
        pg = pg.concat(grp);
        i += grp.length;
      }
      pg.forEach(function (el) { hide(el, true); });
      pages.push(pg);
    }
    if (pages.length < 2) {
      all.forEach(function (el) { hide(el, false); });
      leafR.classList.remove('bk-paged');
      pages = [all];
      cur = 0;
      render();
    } else {
      var at = 0;
      if (keep) pages.forEach(function (pg, pi) { if (pg.indexOf(keep) >= 0) at = pi; });
      show(at);
    }
    busy = false;
  }

  pager.addEventListener('click', function (e) {
    var b = e.target.closest('[data-go]');
    if (b && !b.disabled) show(cur + parseInt(b.getAttribute('data-go'), 10));
  });

  /* 목차가 다시 그려지면(트랙·시험 바꾸기, 기록 초기화) 1쪽부터, 창 크기가 바뀌면 보던 줄이 있는 쪽으로 */
  var again = null;
  function schedule(keep) {
    if (again) return;
    again = window.requestAnimationFrame(function () { again = null; paginate(keep); });
  }
  new MutationObserver(function (list) {
    if (busy) return;
    for (var k = 0; k < list.length; k++) {
      if (!pager.contains(list[k].target)) { schedule(null); return; }
    }
  }).observe(spread, { childList: true, subtree: true, attributes: true, attributeFilter: ['hidden'] });
  var rt = null;
  window.addEventListener('resize', function () { clearTimeout(rt); rt = setTimeout(function () { paginate(firstItem()); }, 120); });

  try {
    document.documentElement.classList.add('bk-fit-on');
    spread.classList.add('bk-fit');
    paginate(null);
    if (document.fonts && document.fonts.ready) document.fonts.ready.then(function () { paginate(firstItem()); });
    window.addEventListener('load', function () { paginate(firstItem()); });
  } catch (err) {
    spread.classList.remove('bk-fit');
    document.documentElement.classList.remove('bk-fit-on');
    leafR.classList.remove('bk-paged');
    pager.hidden = true;
    if (window.console) console.warn('목차 맞춤을 끄고 길게 보여요:', err);
  }
})();
