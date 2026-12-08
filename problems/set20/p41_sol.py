import string

def validate_name(name):
    if type(name) is not str:
        return False

    for letter in name:
        if letter in string.digits:
            return False

    for letter in name:
        if letter in string.punctuation:
            return False

    return True


print(validate_name(input()))
print(validate_name(12345))
