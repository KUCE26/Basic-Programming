def get_average_score(scores):
    sum_scores = 0
    for score in scores:
        # '점'이라는 글자를 제거합니다.
        point = int(score[:-1])
        sum_scores += point

    average = sum_scores / len(scores)
    return str(average) + '점'

print(get_average_score(['10점', '20점', '30점']))
