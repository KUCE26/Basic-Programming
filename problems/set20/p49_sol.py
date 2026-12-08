def our_max(array):
    result = array[0]
    for x in array:
        if x > result:
            result = x
    return result


print(our_max([1, 2, 10, 9, 3, 7, 0, 99, 27, 85]))
