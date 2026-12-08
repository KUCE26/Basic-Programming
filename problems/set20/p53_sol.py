def get_average_score(scores):
    sum_scores = 0
    valid_score_count = 0

    for score in scores:
        # 빈 문자열인 경우 세지 않습니다.
        try:
            point = int(score[:-1])
        except ValueError:
            continue
        valid_score_count += 1
        sum_scores += point

    try:
        average = sum_scores / valid_score_count
    except ZeroDivisionError:
        return None
    return str(average) + '점'


print(get_average_score(['20점', '55점', '30점']))
print(get_average_score(['', '30점']))
print(get_average_score(['', '']))
