#include <stdio.h>

struct Person {
    char name[51];
    int age;
};

struct Contact {
    char phoneNumber[16];
    char email[51];
    struct Person *person;
};

int main() {
    struct Person person1;
    struct Contact contact1;

    scanf("%50s", person1.name);
    scanf("%d", &person1.age);
    scanf("%15s", contact1.phoneNumber);
    scanf("%50s", contact1.email);
    contact1.person = &person1;

    printf("\n연락처 정보 출력:\n");
    printf("이름: %s\n", contact1.person->name);
    printf("나이: %d\n", contact1.person->age);
    printf("전화번호: %s\n", contact1.phoneNumber);
    printf("이메일: %s\n", contact1.email);

    return 0;
}
