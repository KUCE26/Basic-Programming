# Elice 실습 원문 (읽은 날짜 2026-12-08, 원문 그대로 · 지시사항 패널 텍스트와 에디터 코드)

# [9차시] 모듈과 패키지 (lecture 6781509)
학습 자료 목록: [이론1] 내장 모듈 / [퀴즈1] 모듈 이해하기 / [퀴즈2] 모듈 사용하기 / [이론2] 사용자 지정 모듈 / [퀴즈3] 모듈 활용하기 / [이론3] 패키지 / [퀴즈4] 패키지 / [이론4] if__name__==-__main__- / [실습1] 모듈 불러오기 (import vs from-import) / [실습2] os 모듈 활용하기 / [실습3] 속담 퀴즈 / [실습4] 소수 판별기 / [실습5] 사용자 지정 모듈 만들기 (계산기 모듈) / [실습6] matplotlib 기초 - 막대 그래프 그리기 / [실습7] if __name__=="__main__" / [수업 자료] 모듈과 패키지

## [실습1] 모듈 불러오기 (import vs from-import) (lecturepages/55662835)
[실습1 해설] 모듈 불러오기 (import vs from-import)
모듈 불러오기 (import vs from-import)
모듈을 불러오는 방법에는 크게 2가지가 있습니다.
- `import a` : a 모듈을 불러오겠다. a 모듈 안에있는 b 함수를 사용하기 위해선 a.b() 꼴로 사용해야함
- `from a import b` : a 모듈(혹은 패키지)에서 b 함수를 가져오겠다. b를 사용하기 위해선 b() 꼴 로 사용 가능
`random`과 `math` 모듈을 불러오는 방법을 배워봅시다.
지시사항
- 
`from a import b`를 이용해서 random의 `randint()` 함수를 불러와봅시다.
- 
`import a`를 이용해서 math 모듈을 불러와봅시다.
- 
None 부분을 지우고, 변수 var1에 `randint` 함수를 이용해 1이상 10이하의 임의의 정수를 넣어봅시다.
- 
None 부분을 지우고, 변수 var2에 `math.log` 함수를 이용해 log725184log_{72}{5184}log72​5184의 값을 넣어봅시다.
- 
var1, var2를 출력하여 결과값을 확인해봅시다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 지시사항을 참고하여 코드를 작성하세요.
from random import randint
import math

var1 = randint(1,10)

var2 = math.log(5184, 72)

# 아래 코드를 수정하지 마세요.
print(var1)
print(var2)
```

## [실습2] os 모듈 활용하기 (lecturepages/55662836)
[실습2 해설] os 모듈 활용하기
os 모듈 활용하기
내장 모듈인 os 모듈을 활용하면 터미널에서 수행하는 기초적인 작업들을 Python 으로 수행할 수 있습니다.
예를 들어, 아래와 같은 디렉토리와 관련된 작업 수행이 가능합니다.
- 
`os.mkdir()`: 새로운 디렉토리 생성
- 
`os.chdir()`: 현재 작업 디렉토리 변경
- 
`os.getcwd()`: 현재 작업 중인 디렉토리 확인
- 
`os.listdir()`: 현재 디렉토리에 존재하는 파일/디렉토리 목록 확인
os 모듈을 활용하여 현재 작업 중인 디렉토리를 확인하고, 특정 디렉토리로 이동하여 해당 디렉토리 안에 존재하는 파일/디렉토리 목록을 확인해보도록 하겠습니다.
지시사항
- 
내장 모듈인 os를 불러옵니다.
- 
불러온 os 모듈을 활용하여 현재 작업 중인 디렉토리를 출력합니다.
- 
불러온 os 모듈을 활용하여 현재 디렉토리에 존재하는 파일/디렉토리 목록을 확인합니다.
- 
불러온 os 모듈을 활용하여 현재 작업 중인 디렉토리를 `example`로 변경합니다.
- 
변경 후 현재 디렉토리에 존재하는 파일/디렉토리 목록을 출력합니다.
Tips!
현재 존재하는 파일/디렉토리를 삭제하거나 새로운 파일/디렉토리를 추가할 경우, 채점이 정상적으로 작동하지 않을 수 있습니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 지시사항을 참고하여 코드를 작성하세요.
import os
print(os.getcwd())
print(os.listdir())
os.chdir('example')
print(os.listdir())
```

## [실습3] 속담 퀴즈 (lecturepages/55662837)
[실습3 해설] 속담 퀴즈
속담 퀴즈
우리 속담 10개가 모듈 `proverb`의 변수 `problem`과 `answer`에 담겨있습니다.
`problem`에는 속담의 앞부분이, `answer`에는 속담의 뒷부분이 들어있으며 같은 인덱스에 있는 것이 같은 속담입니다.
지시사항
- 
`proverb` 모듈을 불러오세요.
- 
문자열을 입력받으세요.
- 
입력받은 문자열을 `problem` 리스트에서 찾아 인덱스를 저장하세요.
- `problem` 리스트에 없는 문자열은 입력되지 않는다고 가정합니다.
- 
`answer` 리스트에서 저장한 인덱스의 문자를 출력하세요.
입력 예시
```
내코가
```
출력 예시
```
석자
```

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 1번을 해보세요.
import proverb

# 2번을 해보세요.
sentence = input()

# 3번을 해보세요.
my_index = proverb.problem.index(sentence)

# 4번을 해보세요.
print(proverb.answer[my_index])

```

## [실습4] 소수 판별기 (lecturepages/55662838)
[실습4 해설] 소수 판별기
소수 판별기
`prime` 모듈에는 입력한 숫자가 소수인지 판단해 주는 `prime_number` 함수가 있습니다.
이 함수의 매개변수로 수를 입력했을 때 해당 숫자가 소수이면 `True`, 소수가 아니면 `False`를 반환합니다.
이 함수를 이용해서 소수 판별기를 만들어봅시다.
지시사항
- 
`prime` 모듈을 불러오세요.
- 
0보다 큰 정수를 입력받으세요.
- 
입력받은 숫자를 `prime` 모듈에 있는 `prime_number` 함수의 매개변수로 넘겨 반환값을 출력하세요.
입력 예시
```
3
```
출력 예시
```
True
```
Tips
1은 소수가 아닙니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 1번을 해보세요.
import prime

# 2번을 해보세요.
num = int(input())

# 3번을 해보세요.
print(prime.prime_number(num))

```

## [실습5] 사용자 지정 모듈 만들기 (계산기 모듈) (lecturepages/55662839)
[실습5 해설] 사용자 지정 모듈 만들기 (계산기 모듈)
사용자 지정 모듈 만들기 (계산기 모듈)
이번 실습에서는 계산기 모듈을 직접 만들어보고, 사용해보겠습니다.
`cal.py` 모듈은 계산기 기능이 담긴 모듈입니다. 이 안에는 plus() 와 minus() 함수가 있고, 모델명이 담긴 변수 modelName이 있습니다.
오른쪽 실습에서 직접 이 `cal.py`를 만들어보고, `main.py`에서 이를 불러와보겠습니다.
지시사항
- 
`cal.py` 파일을 열고, a,b를 인자로 갖는 함수 plus, minus를 정의해보겠습니다.
- `plus()` : a+b를 반환하는 함수
- `minus()` : a-b를 반환하는 함수
- 
`cal.py` 파일에서 변수 modelName을 만들고 문자열 ‘고려대’ 를 저장해보겠습니다.
- 
`main.py` 파일을 열고, `import cal`을 이용해 저장된 모듈 cal을 불러와보겠습니다.
- 
변수 var1에 모듈 cal의 모델이름(modelName)을 넣어보겠습니다.
- 
변수 var2에 모듈 cal의 plus 함수를 이용해서 `3+4`의 값을 넣어보겠습니다.
- 
변수 var3에 모듈 cal의 minus 함수를 이용해서 `7-2`의 값을 넣어보겠습니다.
- 
변수 var1, var2, var3의 값을 출력하여 확인해보겠습니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 지시사항 1번을 참고하여 코드를 작성하세요.
def plus(a, b):
    return a+b

def minus(a, b):
    return a-b

# 지시사항 2번을 참고하여 코드를 작성하세요.
modelName = '고려대'

```

## [실습6] matplotlib 기초 - 막대 그래프 그리기 (lecturepages/55662840)
[실습6 해설] matplotlib 기초 - 막대 그래프 그리기
matplotlib 기초 - 막대 그래프 그리기
`matplotlib`은 Python의 가장 기초적이지만 강력한 데이터 시각화 패키지입니다. `matplotlib`을 이용하면 단 몇 줄의 Python 코드만으로도 대부분의 그래프를 쉽게 그려낼 수 있습니다.
이번 실습에서는 matplotlib을 이용해 간단한 막대 그래프를 그려 보겠습니다.
날짜별 기온 그래프 그리기
matplotlib을 활용하여 2018년 7월 1일부터 31일까지의 서울시의 일별 최고기온을 막대 그래프로 그려보겠습니다.
지시사항
- 
각 막대의 위치를 결정할 x축 리스트를 생성해야 합니다. 코드의 `x` 값에 0부터 30까지의 1씩 증가하는 숫자 리스트를 저장해주세요.
- 
이제는 막대의 높이를 설정할 기온 데이터가 필요합니다. 이 값은 코드에 미리 작성되어 있으니, 코드를 확인해보세요.
- 
데이터가 모두 준비되었으니, 막대 그래프를 그려 보겠습니다. `plt.bar()` 함수를 이용하면 막대 그래프를 그릴 수 있습니다. `x`와 `temperatures`를 함수의 인자로 순서대로 넣고, 코드를 실행해 출력된 그래프를 확인해 보세요.
Tips
해당 실습은 제출이 없습니다. 다양한 막대 그래프를 그려보세요.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
import matplotlib.pyplot as plt

from elice_utils import EliceUtils
elice_utils = EliceUtils()

# 지시사항 1번 : 각 막대의 위치를 결정할 숫자 리스트를 생성합니다.
x = list(range(31))

# 각 일 별 최고기온입니다.
temperatures = [
    22.8, 25.3, 32.6, 31.8, 29.0, 27.1, 29.2,
    28.1, 24.2, 26.5, 29.5, 28.2, 30.9, 31.9,
    33.2, 34.0, 32.1, 33.2, 34.1, 34.7, 36.9,
    38.0, 35.7, 36.8, 34.1, 33.7, 35.4, 35.2,
    36.7, 36.9, 38.3
]

# 지시사항 3번 : 막대 그래프를 그립니다.
plt.bar(x, temperatures)

# 엘리스 화면에 그래프를 표시합니다.
plt.savefig('graph.png')
elice_utils.send_image('graph.png')

```

## [실습7] if __name__=="__main__" (lecturepages/55662841)
[실습7 해설] if __name__=="__main__"
if name==”main“
이번 실습에서는 모듈 실행 확인을 위하여 `if __name__=="__main__"` 코드를 직접 확인해보도록 하겠습니다.
temperature.py 파일에는 `if __name__=="__main__"`을 활용한 화씨를 섭씨로, 섭씨를 화씨로 바꿔서 반환하는 온도 변환 프로그램이 작성되어있습니다.
test.py 파일에서는 이러한 temperature 모듈을 활용하여 해당 모듈의 온도 변환 함수 2개 (`celsius_to_fahrenheit()`, `fahrenheit_to_celsius()`) 를 사용하려고 합니다.
test.py에 해당하는 코드를 작성한 후, 실행 버튼을 눌러 test.py 를 실행할지, 혹은 temerature.py를 실행할지 입력한 후 결과를 확인해보세요.
지시사항
- 
temperature.py에 작성된 온도 변환 프로그램 코드를 확인합니다.
- 
test.py 파일에서 temperature 모듈을 불러옵니다.
- 
test.py 파일에서 temperature 모듈의 `celsius_to_fahrenheit()` 와 `fahrenheit_to_celsius()` 에 30을 각각 전달하고 반환값을 순서대로 출력합니다.
- 
실행 버튼을 누른 후 test.py를 먼저 입력하면 해당 파일이 실행됩니다. 결과를 확인해보세요.
- 
test.py 실행 결과를 확인하였다면, temperature.py 를 입력하여 해당 파일을 실행하여 결과를 확인해보세요.
실행 예시 1 : test.py 실행 시
```
실행할 파일의 이름을 입력하세요. (test.py 혹은 temperature.py)
test.py
86.0
-1.1111111111111112
```
실행 예시 2 : temperature.py 실행 시
```
실행할 파일의 이름을 입력하세요. (test.py 혹은 temperature.py)
temperature.py
온도 변환 프로그램에 오신 것을 환영합니다!
온도를 입력하세요: 30
단위를 입력하세요 (C 또는 F): C
30.0 섭씨는 86.0 화씨입니다.
```
Tips!
이번 실습은 제출이 없는 실습입니다. 다양한 값을 넣어보고 실행 결과를 확인해보세요.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
def celsius_to_fahrenheit(celsius):
    """섭씨를 화씨로 변환하는 함수"""
    fahrenheit = celsius * 9/5 + 32
    return fahrenheit


def fahrenheit_to_celsius(fahrenheit):
    """화씨를 섭씨로 변환하는 함수"""
    celsius = (fahrenheit - 32) * 5/9
    return celsius


if __name__ == "__main__":
    print("온도 변환 프로그램에 오신 것을 환영합니다!")
    temperature = float(input("온도를 입력하세요: "))
    unit = input("단위를 입력하세요 (C 또는 F): ")

    if unit == "C":
        fahrenheit_temp = celsius_to_fahrenheit(temperature)
        print(f"{temperature:.1f} 섭씨는 {fahrenheit_temp:.1f} 화씨입니다.")
    elif unit == "F":
        celsius_temp = fahrenheit_to_celsius(temperature)
        print(f"{temperature:.1f} 화씨는 {celsius_temp:.1f} 섭씨입니다.")
    else:
        print("유효한 단위를 입력하세요. 'C' 또는 'F' 중 하나를 선택해주세요.")
```

# [10차시] 예외 처리와 디버깅 (lecture 6781510)
학습 자료 목록: [이론1] 에러 / [이론2] 예외 처리 / [퀴즈1] 예외 처리 / [퀴즈2] try-except-else / [이론3] 사용자 정의 예외 / [퀴즈3] 사용자 정의 예외 / [이론4] 디버깅 / [퀴즈4] 에러 / [실습1] 성적 정리 1 / [실습2] 성적 정리 2 / [실습3] 성적 정리 3 / [실습4] 예외처리 이해하기 (try~except~else) / [실습5] 예외처리 이해하기 (try~except~finally) / [실습6] 예외처리 이해하기 (try~except Exception as e) / [수업 자료] 예외 처리와 디버깅

## [실습1] 성적 정리 1 (lecturepages/55662858)
[실습1 해설] 성적 정리 1
성적 정리 1
엘리스 선생님이 반 아이들의 성적을 처리하는 프로그램을 만들고 있습니다. 먼저, 평균 점수를 구하는 간단한 함수를 하나 작성하려고 합니다.
`get_average_score()` 함수는 아래 예시와 같이 채점된 반 아이들의 시험 점수를 매개변수로 받아, 그 평균을 return 하는 함수입니다. 모든 점수 데이터는 `XX점`과 같은 문자열 형식으로 되어 있습니다.
예시
```
get_average_score(['10점', '20점', '30점'])
>>> '20.0점'
```
그런데, 실제로 엘리스 선생님이 작성한 코드가 왠지 잘 작동하지 않는 것 같네요. 엘리스 선생님의 코드를 조금 수정해서, 위 예시처럼 작동하도록 만들어 주세요.
문제 조건
- 매개변수로 주어지는 리스트에는 반드시 1명 이상의 점수가 포함되어 있다고 가정합니다.
- 매개변수로 주어지는 점수는 모두 정수 형태입니다. 즉, `81.5점` 같은 점수는 매개변수로 주어지지 않습니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
def get_average_score(scores):
    sum_scores = 0
    for score in scores:
        # '점'이라는 글자를 제거합니다.
        point = int(score[:-1])
        sum_scores += point
    
    average = sum_scores / len(scores)
    return str(average) + '점'

print(get_average_score(['10점', '20점', '30점']))
```

## [실습2] 성적 정리 2 (lecturepages/55662859)
[실습2 해설] 성적 정리 2
성적 정리 2
엘리스 선생님이 여전히 학생들의 성적을 처리하고 있습니다. 엘리스 선생님이 코딩을 잘한다는 이야기를 듣고 다른 선생님들도 성적 처리를 도와달라고 요청했습니다.
다른 선생님들의 채점 결과를 보니 엘리스 선생님과는 조금 다르게, 점수 칸을 빈칸으로 비워 둔 경우가 있었습니다.
지난 실습에서 작성한 코드를 수정해서, 다른 선생님들의 채점 결과에도 사용할 수 있도록 만들어 주세요.
문제 조건
- 매개변수로 주어지는 리스트에는 `XX점` 꼴의 점수 데이터, 혹은 빈 문자열 `""`가 주어질 수 있습니다.
- 매개변수로 주어진 리스트에 점수 정보가 하나도 없을 수도 있습니다. 이 경우 `None`을 return 합니다.
- 빈 문자열은 평균의 분자와 분모에 모두 포함되지 않는 데이터입니다. 무시하고 건너뛰면 됩니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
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

```

## [실습3] 성적 정리 3 (lecturepages/55662860)
[실습3 해설] 성적 정리 3
성적 정리 3
성적 정리 3 에서는 이번 주 두 번째 실습이었던 성적 정리 2의 코드를 리팩토링* 해보겠습니다.
성적 정리 2 코드에서 `if` 문으로 해결했던 예외 처리를 `try`와 `except`를 사용하는 코드로 바꿔 보세요.
`try`와 `except`를 사용하면, 예외적인 경우가 무엇인지 더 명시적으로 나타낼 수 있습니다. 적절한 경우에 사용하면, 코드를 이해하는 데 도움이 됩니다.
*리팩토링: 동일한 동작을 하는 코드를 다른 방식으로 짜는 것
지시사항
- 빈 문자열에 점이라는 글자를 제거하고 int형으로 변경할 경우 아래와 같은 에러가 발생합니다. 아래 에러를 참고하여 코드를 수정하세요.
```
ValueError: invalid literal for int() with base 10: ''
```
- valid_score_count가 0일 때 나누게 되면, 아래와 같은 에러가 발생합니다. 아래 에러를 참고하여 코드를 수정하세요.
```
ZeroDivisionError: division by zero
```

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
def get_average_score(scores):
    sum_scores = 0
    valid_score_count = 0

    for score in scores:
        # 빈 문자열인 경우 세지 않습니다.
        try:
            point = int(score[:-1])
            valid_score_count += 1
        except:
            point = 0
            print("빈 문자열이 들어왔습니다.")

        
        sum_scores += point
    
    """
    지시사항 2번을 참고하여 코드를 수정하세요.
    """
    
    if valid_score_count == 0:
        return None
    
    average = sum_scores / valid_score_count
    return str(average) + '점'


print(get_average_score(['20점', '55점', '30점']))
print(get_average_score(['', '30점']))
print(get_average_score(['', '']))

```

## [실습4] 예외처리 이해하기 (try~except~else) (lecturepages/55662861)
[실습4 해설] 예외처리 이해하기 (try~except~else)
예외 처리 (try-except-else)
오류 상황이 아닐 때 특정 작업을 수행하는 코드를 작성하고 싶을 경우에는 `try~except`문에 `else`를 붙여주면 됩니다.
`try`에 해당하는 코드에서 오류가 날 경우 `except`로 이동하고, 오류가 발생하지 않을 경우 `else`로 이동합니다.
```
try:
    # 오류가 발생할 가능성이 큰 코드
    코드 블록 A
    ...
except:
    # 오류가 발생할 경우 실행되는 코드
    코드 블록 B
    ...
else:
    # 오류가 발생하지 않을 경우 실행되는 코드
    코드 블록 C
    ...
```
지시사항
- 
실행 버튼을 클릭하여 `try~except~else`문을 실행해 보세요.
- 
예외 상황이 발생하는 것을 확인한 후 `print(param)`을 주석 처리하세요.
- 
실행 버튼을 다시 클릭하여 `try~except~else`를 실행해 보세요.
- 
오류가 발생하지 않을 경우 출력되는 결과를 확인해 보세요.
- 
마지막으로 제출 버튼을 눌러보세요.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 1. try~except~else 문을 실행해 보세요.
try:
    print("안녕하세요.")
    # 2. print(param)을 주석 처리한 후 실행・제출해 보세요.
    '''print(param)'''
except:
    print("예외가 발생했습니다!")
else:
    print("예외가 발생하지 않았습니다.")

```

## [실습5] 예외처리 이해하기 (try~except~finally) (lecturepages/55662862)
[실습5 해설] 예외처리 이해하기 (try~except~finally)
예외 처리 (try~except~finally)
오류 발생 유무와 상관 없이 특정 코드를 무조건 실행하고 싶을 경우에는 `try~except~finally`문을 사용합니다.
`try`에 해당하는 코드에서 오류가 날 경우, `except`와 `finally`에 해당하는 코드가 실행됩니다. `try`에 해당하는 코드에서 오류가 발생하지 않을 경우 `finally`에 해당하는 코드만 실행됩니다.
```
try:
    # 오류가 발생할 가능성이 큰 코드
    코드 블록 A
    ...
except:
    # 오류가 발생할 경우 실행되는 코드
    코드 블록 B
    ...
finally:
    # 오류가 발생 우무와 상관없이 실행되는 코드
    코드 블록 C
    ...
```
지시사항
- 
실행 버튼을 클릭하여 `try~except~finally`문을 실행해 보세요.
- 
예외 상황이 발생하는 것을 확인하고 `print(param)`을 주석 처리하세요.
- 
실행 버튼을 다시 클릭하여 `try~except~finally`문을 실행해 보세요.
- 
오류의 유무에 따라 출력되는 결과를 비교해 보세요.
- 
마지막으로 제출 버튼을 눌러보세요.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 1. try~except~finally 문을 실행해 보세요.
try:
    print("안녕하세요.")
    # 2. print(param)을 주석 처리한 후 실행・제출해 보세요.
    '''print(param)'''
except:
    print("예외가 발생했습니다!")
finally:
    print("무조건 실행하는 코드")

```

## [실습6] 예외처리 이해하기 (try~except Exception as e) (lecturepages/55662863)
[실습6 해설] 예외처리 이해하기 (try~except Exception as e)
예외 처리 (try~except Exception as e)
코드에서 오류가 발생하면 오류가 발생한 이유를 파악하는 것이 매우 중요합니다. `try~except`문에서 파이썬에서 미리 정해놓은 내장 예외 `Exception`을 사용할 경우 오류가 발생한 원인을 출력할 수 있습니다.
```
try:
    # 오류가 발생할 가능성이 큰 코드
    코드 블록 A
    ...
# 오류가 무엇인지 알려주는 내장 예외 Exception을 e로 접근할 수 있도록 선언합니다.
except Exception as e:
    # 오류가 발생할 경우 출력되는 오류 메시지가 저장된 e를 출력합니다.
    print(e)
```
`e`뿐만 아니라 `Exception`을 다음과 같이 다른 이름으로 저장할 수 있습니다. 여기서 `e`는 영어 단어 error를 뜻하며 현업에서는 e 외의 다른 문자를 사용하는 것을 지양합니다.
```
try:
    코드 블록 A
    ...
# e 외의 다른 문자를 사용하는 것은 지양합니다.
except Exception as a:
    print(a)
```
지시사항
- 
실행 버튼을 눌러 출력되는 오류 메시지를 확인해 보세요.
- 
에러 메시지 `name 'param' is not defined`를 확인해 보세요. 에러 메시지는 `param이라는 변수가 정의되지 않았습니다.`를 뜻합니다.
Tips
해당 실습은 제출이 없는 실습입니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 1. 실행 버튼을 눌러 출력되는 오류 메시지를 확인해 보세요.
try:
    print(param)
except Exception as e:
    print(e)

```

# [11차시] 심화 개념 (lecture 6781511)
학습 자료 목록: [이론1] 클래스 / [퀴즈1] 객체지향 프로그래밍 / [퀴즈2] 클래스와 인스턴스 / [퀴즈3] 클래스 상속 / [퀴즈4] 매개변수 / [이론2] 이터레이터 / [이론3] 제네레이터 / [이론4] 정규표현식 / [실습1] 클래스 만들기 / [실습2] 객체지향 프로그래밍의 특징 : 상속 / [실습3] 이터레이터 / [실습4] 언패킹(unpacking) / [실습5] 제너레이터 / [실습6] 패턴 찾아보기 / [실습7] 문자열의 시작 / [실습8] 여러 조건 나타내기 / [수업 자료] 심화 개념

## [실습1] 클래스 만들기 (lecturepages/55662879)
[실습1 해설] 클래스 만들기
클래스 만들기
객체는 성질과 할 수 있는 일이 담긴 자료입니다. 이 객체를 만들 때 사용하는 틀을 우리는 `클래스`라고 합니다.
`class 클래스이름:` : class를 정의합니다.
class를 정의해보고, 안에 `필드`와 `메서드`를 채워서 이 클래스로 찍어낼 인스턴스의 특징을 정의해봅시다.
- `필드` : 객체가 가지는 성질 (변수)
- `메서드` : 객체가 할 수 있는 일(함수)
지시사항
클래스 `Human`을 정의해봅시다.
- `필드` : `init`을 활용하여 인스턴스 변수 name에 매개변수로 전달받은 name 을 저장
- `메서드` : exercise() - 매개변수는 없고 문자열 “운동!” 을 반환

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 지시사항을 참고하여 코드를 작성하세요.
class Human:
    def __init__(self, name):
        self.name = name
    def exercise(self):
        return("운동!")

# 작성한 클래스를 확인해보세요.
sam = Human("sam")
'''print(sam.name)
print(sam.exercise())'''
```

## [실습2] 객체지향 프로그래밍의 특징 : 상속 (lecturepages/55662880)
[실습2 해설] 객체지향 프로그래밍의 특징 상속
객체지향 프로그래밍의 특징 : 상속
객체지향 프로그래밍에는 여러 특징이 존재하는데, 이번 실습에서는 상속에 대해 다루어보고자 합니다.
`상속` : 한 클래스의 내용을 다른 클래스가 이어받는 것
```
class Car:
    type = "자동차"
        
class Hyundai(Car):
    pass
        
sonata = Hyundai()
print(sonata.type) #자동차
```
상속을 통해 한 클래스에서 다른 클래스로 핵심 정보를 전달해줄 수 있습니다.
지시사항
- Pet 클래스를 만들어보고, 다음 필드와 메서드를 추가해봅시다.
- 필드(클래스 변수) `attr` : “cute”
- 메서드 `cry` : “멍멍!”을 반환
- Dog 클래스를 만들어보고, Pet을 상속받아봅시다.
- Dog 클래스로 인스턴스 maltese를 만들어봅시다.
Tips
`pass`는 아무런 동작도 하지 않는 코드입니다.
클래스를 만들고 아무런 코드도 없다면 오류를 일으키기 때문에 무의미한 `pass`를 넣습니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 지시사항을 참고하여 코드를 작성하세요.
class Pet:
    attr = 'cute'
    def cry(self):
        return '멍멍!'

class Dog(Pet):
    pass

maltese = Dog()

# 작성한 코드를 확인해보세요.
print(maltese.attr)
print(maltese.cry())
```

## [실습3] 이터레이터 (lecturepages/55662881)
[실습3 해설] 이터레이터
iterator
iterate란 "반복하다"라는 뜻을 가진 영어 단어입니다. 그리고 iterator(반복자)란 배열과 유사한 자료구조로 내부 요소들을 순회하는 객체입니다.
즉 iterator는 순서대로 다음 값을 리턴하는 객체입니다. 직접 한 번 사용해보겠습니다.
리스트에 `iter()` 함수를 이용하면 iterator를 생성할 수 있습니다.
```
sample_list = [1, 2, 3, 4, 5]

sample_iter = iter(sample_list)
```
그리고 `next()`를 이용해서 원소를 하나씩 꺼낼 수 있습니다.
```
next(sample_iter)
```
혹은 반복문을 이용해서 한 번에 꺼낼 수도 있습니다.
```
for text in sample_iter:
    print(text)
```
더 이상 꺼낼 요소가 없는데 `next()`를 호출하는 경우 `StopIteration` 예외가 발생합니다.
지시사항
- `elice` 리스트를 iterator로 변환하세요.
- 변환한 iterator의 모든 요소를 꺼내서 출력하세요.
- 주석을 해제하여 요소를 모두 꺼낸 다음에 또 요소를 꺼내는 경우 어떻게 되는지 확인하세요. 제출 시에는 다시 주석을 추가해주세요.
출력 결과
```
e
l
i
c
e
```
Tips!
iterator 객체 공식 문서를 통해 상세한 내용을 살펴보세요.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
def main():
    elice = ['e', 'l', 'i', 'c', 'e']
    elice_iter = iter(elice)
    # next() 혹은 반복문을 이용해 요소를 꺼내세요.
    for letter in elice_iter:
        print(letter)

    # 모든 요소를 꺼내고 아래 주석을 지우고 실행해보세요. 
    # 제출 시에는 다시 주석을 추가해주세요.
    # next(elice_iter)


if __name__ == "__main__":
    main()

```

## [실습4] 언패킹(unpacking) (lecturepages/55662882)
[실습4 해설] 언패킹(unpacking)
언패킹(unpacking)
파이썬은 변수를 pack("묶다")하거나 unpack("풀다")하는 기능을 제공합니다.
즉, 여러 값이 들어있는 하나의 변수를 선언하거나 다시 여러 변수로 나눌 수가 있습니다.
```
sample_unpacking = 3, 6 ,9
a, b, c = sample_unpacking
print(a, b, c) # 3, 6, 9
```
iterator 또한 언패킹이 가능합니다. 즉, iterator의 값을 여러 변수에 나눠서 저장할 수가 있습니다.
예를 들어 아래와 같이 가능합니다.
```
sample_list = [1, 2, 3]
iterator = iter(sample_list)

a, b, c = iterator
```
이렇게 하면 a, b, c 세 요소에 각각 1, 2, 3이 들어가게 됩니다. 물론 iterable 객체도 가능합니다.
언패킹을 할 때는 iterator의 멤버 수와 대입할 변수의 수가 동일해야 합니다.
지시사항
- `hi_elice` 리스트 iterator로 변환하세요.
- 변환한 iterator를 언패킹한 뒤, 출력 결과와 동일하도록 출력하세요.
출력 결과
```
Hi I'm elice
```

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
def main():
    hi_elice = ['Hi', 'Bye', 'I\'m', 'elice', 'rabbit']
    
    # 위의 리스트를 iterator로 변환한 뒤, 언패킹하세요.
    hi_elice_iter = iter(hi_elice)
    a, b, c, d, e = hi_elice_iter
    # 언패킹 결과에서 출력 결과에 해당하는 변수만 출력하세요.
    print(a, c, d)


if __name__ == "__main__":
    main()

```

## [실습5] 제너레이터 (lecturepages/55662883)
[실습5 해설] 제너레이터
generator
generator는 앞서 배운 iterator를 생성(generate)할 수 있는 함수입니다. generator는 `yield` 키워드를 이용해서 만들 수 있습니다.
예를 들어 아래와 같이 간단한 generator를 만들 수 있습니다.
```
def sample_generator():
    yield 1
    yield 2
```
해당 generator 함수를 이용해 아래와 같이 1, 2를 멤버로 같은 iterator를 만들 수 있습니다.
```
sample = sample_generator()

print(next(sample)) # 1
print(next(sample)) # 2
```
지시사항
- 0부터 매개변수로 주어진 숫자만큼 iterator를 생성하는 generator 함수를 정의하세요.
- 정의한 generator를 가지고 iterator를 정의하고, 멤버를 꺼내서 출력하세요.
출력 결과
```
0
1
2
3
```
Tips!
generator 공식 문서를 살펴보세요!

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
# 0부터 매개변수로 주어진 숫자만큼 iterator를 생성하는 generator 함수를 정의하세요.
def generator(n):
    for i in range(n):
        yield i

def main():
    # 정의한 generator를 가지고 iterator를 정의하고, 멤버를 꺼내서 출력하세요.
   n = 4
   my_gen = generator(n)
   for i in range(n):
       print(next(my_gen)) 


if __name__ == "__main__":
    main()

```

## [실습6] 패턴 찾아보기 (lecturepages/55662884)
[실습6 해설] 패턴 찾아보기
패턴 찾아보기
예시로 주어진 문자열 변수 `text`에서 문자열 `"elice"`를 찾아보겠습니다.
이전 실습과 마찬가지로, 7행에서 변수 `p`에 문자열 형식의 패턴을 입력해주어야 합니다.
문자열 `"elice"`를 찾기 위한 알맞은 패턴을 입력해보세요.
알맞게 입력한 뒤 실행 버튼을 눌러 결과를 확인하세요.
지시사항
`text` 변수 내에서 패턴과 일치하는 부분을 모두 출력합니다.
Tips
문서에서 특정 문자를 찾고 싶을 때 `Ctrl+F` 기능을 이용하듯이, 문자열 p에 찾고자 하는 문자열을 입력하세요.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
import re

text = '''j<Q'T~K_5f_&VO_):Igq:=8t9qPGVB&-=9;oC7$7bw>I6)=abcQiZ&nNj2J\|0'aE*QyyelicebcW:y`y#Y&nY.gq.-0m\w2m8<1<`P:`OdE{>SF}]4_"8'Ozv:}
Pc5@H91j250^H,W$~GD>;K[r_3VW?pS2U*uz`lxne`,ZMeliceFJDhMf$NxcQ[K_o4=Q2z?%[Ak1Do!E!8:>)7abcprcNIelice.mT<Cwy!~T/QfD0L&V&'\$z;7$@By&8L[8?
0a4=v4uYY=IK#4{vB46delice$^EI}vD*ndR{F#EJyMHIe2QK,u"c^1d32Cvl%]Hq-;+(O/M8X-ykfelicedll3nfIn>%9i*e!9[u4$W3ASbY!h1elicedg{A|lrKJsSvJ<;
A*9f_7K<?elice9MGo1Ngu~5w@EL!QMKaxUS]C6##~OBiduA]wa=pIse%E=PenU<&>w_sd{eaM0elicekr=%C^^@#j[~O!7K(^^LzS(mK"f3?p|C*;`~F|0uMCS1c=Sa-ya7?
8j.!9r}YZxv'''
          

p = "elice"  # 9행의 re.compile 함수에 들어갈 문자열 매개변수입니다.

m = re.findall(p, text)
print("결과 : ", m)

```

## [실습7] 문자열의 시작 (lecturepages/55662885)
[실습7 해설] 문자열의 시작
문자열의 시작
어떤 문자열이 특정 문자(열)로 시작하는 경우에만 매칭하는 메타 문자인 `^`를 활용한 실습을 진행해봅시다.
정규 표현식에서 `^`를 사용하면, 검색하는 문자열 내에서 특정 문자(열)로 시작하는 경우에만 한정지어 매칭할 수 있습니다.
예를 들어, `^ex`란 패턴은 문자열 앞에 `"ex"`로 시작해야 매칭합니다.
```
예시 : (expand, expire, extend, exclaim...)
```
실습을 통해 `^` 기호를 알맞게 활용해봅시다.
지시사항
문자열 `"Life is short"`에 대하여 정규표현식으로 검색하고자 합니다.
`^` 기호를 이용해 변수 `p1`과 `p2`에 패턴을 입력하고, 결과를 확인해보세요.
```
p1 = "^Life"
p2 = "^is"
```
각 변수에 값을 넣고 실행 버튼을 눌러보세요.
결과 비교하기
`m1`와 `m2`의 출력 결과를 비교해보세요.
`m1`은 Life가 출력된 반면,
`m2`는 검색하는 문자열이 `is`로 시작하지 않기 때문에, m2를 출력하면 빈 리스트만 출력됩니다.
출력 예시
```
m1 결과 :  ['Life']
m2 결과 :  []
```

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
import re

'''
아래에 정규표현식을 직접 입력해보세요!
'''

p1 = "^Life"         # Life로 시작해야 매치
p2 = "^is"         # is로 시작해야 매치

m1 = re.findall(p1, "Life is short")
m2 = re.findall(p2, "Life is short")

print("m1 결과 : ", m1)
print("m2 결과 : ", m2)
```

## [실습8] 여러 조건 나타내기 (lecturepages/55662886)
[실습8 해설] 여러 조건 나타내기
여러 조건 나타내기
대괄호 `[]`와 하이픈 `-`을 이용하면 조건을 범위로도 나타낼 수 있습니다.
예를 들어, `[0-9]`는 숫자, `[a-z]`는 알파벳 소문자, `[A-Za-z]`는 알파벳 대소문자와 매칭됩니다.
만약 하이픈 `-` 없이 모든 숫자와 매칭하려면,
```
[0123456789]
```
또는
```
0|1|2|3|4|5|6|7|8|9
```
처럼 불편하게 사용해야 했을 것입니다.
`[]`와 `-` 메타 문자를 이용한 실습을 진행해보도록 하겠습니다.
주의사항
`-`를 이용하여 범위를 나타낼 때, `-` 왼쪽의 문자가 오른쪽 문자보다, 문자 코드 상(ex. 유니코드) 앞선 순서여야 합니다.
즉, `[a-zA-Z]`(문자 코드 상 A < a)나 `[z-a]` 와 같이 범위를 지정해서는 안 됩니다.
지시사항
임의의 문자열에 대해, 숫자와 알파벳 소문자에 각각 매칭되는 정규표현식을 `[]`와 `-` 기호를 이용하여 작성해보도록 하겠습니다.
6행의 변수 `p1`에는 숫자와 매칭되는 정규표현식을 작성해보세요.
```
p1 = "[0-9]"
```
7행의 변수 `p2`에는 알파벳 소문자와 매칭되는 정규표현식을 작성해보세요.
```
p2 = "[a-z]"
```
각 변수에 값을 넣고 실행 버튼을 눌러보세요.
출력 예시
```
m1 결과 :  ['5', '8', '3', '0', '4', '7', '3']
m2 결과 :  ['v', 'k', 'v', 'j', 'g', 's', 'r', 'l', 'p', 'x', 'k']
```
검색하는 문자열의 숫자는 m1의 결과로, 알파벳 소문자는 m2의 결과로 각각 반환되었습니다.

에디터 코드(시작 코드 — 이미 푼 실습은 사용자가 저장한 풀이가 섞여 있을 수 있음):
```
import re

# 임의의 문자열입니다.
text = "vkvJZZjgsr=B5Al83+#@04?+p%x7DI3k"

p1 = "[0-9]"     # 숫자와 매칭됨
p2 = "[a-z]"     # 알파벳 소문자와 매칭됨

m1 = re.findall(p1, text)
m2 = re.findall(p2, text)

print("m1 결과 : ", m1)
print("m2 결과 : ", m2)


```
