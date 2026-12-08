gm = ["독일", "Germany", "베를린"]
gm.append(83160000)
print("독일 정보 :", gm)

uk = ["영국", "United Kingdom", "런던", 67320000, "GB"]
del uk[4]
print("영국 정보 :", uk)

jp = ["Japan", "도쿄", 125680000]
jp = ['일본'] + jp
print("일본 정보 :", jp)

country_name = ["Japan", "United Kingdom", "Germany"]
country_name = sorted(country_name)
print(country_name)
