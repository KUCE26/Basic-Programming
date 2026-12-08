def calculate_scores(**kwargs):
    total_score = 0
    for k, v in kwargs.items():
        total_score += v
    return total_score / len(kwargs)


average = calculate_scores(math=30, science=80, english=100, korean = 100)
print("평균 점수는 {:.1f} 입니다.".format(average))
