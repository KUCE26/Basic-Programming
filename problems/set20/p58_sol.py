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
