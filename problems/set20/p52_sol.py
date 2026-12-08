def get_average_score(scores):
    sum_scores = 0
    count = 0
    for score in scores:
        # 빈 문자열인 경우 세지 않습니다.
        if len(score) == 0:
            continue
        # 빈 문자열이 아닐 경우 '점'이라는 글자를 제거합니다.
        point = score[:-1]

        # 빈 문자열이 아니기 때문에 셉니다.

        sum_scores += int(point)
        count += 1

    if count == 0:
        return None
    average = sum_scores / count
    return str(average) + '점'


print(get_average_score(['20점', '55점', '30점']))
print(get_average_score(['', '30점']))
print(get_average_score(['', '']))
