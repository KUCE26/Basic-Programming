for num in range(1, 31):
    is_369 = False
    for digit in str(num):
        if digit in ['3', '6', '9']:
            is_369 = True
            break
    if is_369:
        print('짝!')
    else:
        print(num)
