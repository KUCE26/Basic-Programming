a = 11113
b = 23

m = 12400
h = 60

ret1, ret2 = divmod(a, b)

ret3, ret4 = divmod(m, h)

print("<%d / %d>는 몫이 <%d>, 나머지가 <%d>입니다." % (a, b, ret1, ret2))
print("<%d>분은 <%d시간 %d분>으로 변환할 수 있습니다." % (m, ret3, ret4))
