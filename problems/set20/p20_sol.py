names = {
    "Mary": 10999,
    "Sams": 2111,
    "Aimy": 9778,
    "Tom": 20245,
    "Michale": 27115,
    "Bob": 5887,
    "Kelly": 7855,
}
solardict = {"태양": "Sun", "지구": "Earth", "달": "Moon"}

items1 = names.items()
item_list1 = list(items1)
items2 = solardict.items()
item_list2 = list(items2)

print("names의 모든 요소를 객체형으로 추출합니다:\n>>>", items1)
print("names의 모든 요소를 리스트에 담습니다:\n>>>", item_list1)
print("solardict의 모든 요소를 객체형으로 추출합니다:\n>>>", items2)
print("solardict의 모든 요소를 리스트에 담습니다:\n>>>", item_list2)
