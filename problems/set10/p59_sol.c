#include <stdio.h>

struct Person {
    int age;
    char name[20];
};

struct Contact {
    char phone[16];
    struct Person *owner;
};

void birthday(struct Contact *c) {
    c->owner->age++;
}

int main(void) {
    struct Person p;
    struct Contact c1, c2;
    int n, m;
    scanf("%s %d", p.name, &p.age);
    scanf("%s", c1.phone);
    scanf("%s", c2.phone);
    scanf("%d %d", &n, &m);
    c1.owner = &p;
    c2.owner = &p;
    for (int i = 0; i < n; i++) birthday(&c1);
    for (int i = 0; i < m; i++) birthday(&c2);
    printf("%s - %s (%d세)\n", c1.phone, c1.owner->name, c1.owner->age);
    printf("%s - %s (%d세)\n", c2.phone, c2.owner->name, c2.owner->age);
    return 0;
}