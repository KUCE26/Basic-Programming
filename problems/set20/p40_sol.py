def check_record(s):
    if s.count('A') > 1:
        return False
    for i in range(len(s) - 2):
        if s[i] == 'L' and s[i + 1] == 'L' and s[i + 2] == 'L':
            return False
    return True


students = ['AAPPPPPPPP', 'PPPLLLPPPP', 'APPPPPLLPP', 'PPPLLLAAPP']

for s in students:
    print(check_record(s))
