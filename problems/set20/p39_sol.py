def pyramid(floor):
    for i in range(floor):
        n_stars = 2 * i + 1
        n_spaces = floor - (i + 1)
        print(' ' * n_spaces + '*' * n_stars)


var = int(input())
pyramid(var)
