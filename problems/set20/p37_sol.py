numbers = list()
while True:
    n = float(input())
    if n == 0:
        break
    numbers.append(n)
print(sum(numbers) / len(numbers))
