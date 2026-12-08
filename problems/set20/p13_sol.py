solarsys = ["태양", "수성", "금성", "지구", "화성", "목성", "토성", "천왕성", "해왕성"]

ret = list(enumerate(solarsys))

for i, body in enumerate(solarsys):
    print("태양계의 %d번째 천체: %s" % (i + 1, body))

print(ret)
