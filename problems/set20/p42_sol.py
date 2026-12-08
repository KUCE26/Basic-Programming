import string

def validate_password(password):
    is_long = False
    if len(password) >= 8:
        is_long = True

    includes_digit = False
    for digit in string.digits:
        if digit in password:
            includes_digit = True

    includes_upper = False
    for char in string.ascii_uppercase:
        if char in password:
            includes_upper = True

    includes_lower = False
    for char in string.ascii_lowercase:
        if char in password:
            includes_lower = True

    return is_long and includes_digit and includes_upper and includes_lower


def validate_birthday(birthday):
    year, month, day = birthday

    if year < 1900 or year > 2018:
        return False

    if month in [1, 3, 5, 7, 8, 10, 12]:
        return 1 <= day <= 31
    elif month in [4, 6, 9, 11]:
        return 1 <= day <= 30
    elif month == 2:
        if is_leap_year(year):
            return 1 <= day <= 29
        else:
            return 1 <= day <= 28
    else:
        return False


def is_leap_year(year):
    if year % 400 == 0:
        return True
    elif year % 100 == 0:
        return False
    elif year % 4 == 0:
        return True
    return False


password = input()
y, m, d = map(int, input().split())
print(validate_password(password))
print(validate_birthday((y, m, d)))
print(is_leap_year(y))
