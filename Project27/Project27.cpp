#define     _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <memory.h>
//typedef:형(DATA TYPE) 재정의
typedef unsigned int UINT;
typedef unsigned short JUMSU;
typedef unsigned long long TIME;

//구조체(STRUCTURE)
typedef struct 
{
char name[20];
int age;
float height;

} PERSON;

typedef struct
{
char name[20];
short kor;
short eng;
short math;
short total;
short avg;
char grade;

} SCORE;

void print_person(PERSON* p)
{
printf("이름: %s\n", p->name);
printf("나이: %d\n", p->age);
printf("키: %.2f\n", p->height);
}

void print_score(SCORE* s)
{
printf("이름: %s\n", s->name);
printf("한국어: %d\n", s->kor);
printf("영어: %d\n", s->eng);
printf("수학: %d\n", s->math);
printf("총합: %d\n", s->total);
printf("평균: %d\n", s->avg);

}

int main()
{
PERSON hong;
hong.age = 30;
hong.height = 180.5F;
strcpy(hong.name, "홍길동");

print_person(&hong);

SCORE UU;
strcpy(UU.name, "홍길동");
UU.kor = 100;
UU.eng = 100;
UU.math = 100;
UU.total = UU.kor+UU.eng+UU.math;
UU.avg = UU.total / 3.F;

printf("hong의 크기:%llu 바이트\n", sizeof(hong));
printf("UU의 크기:%llu 바이트\n", sizeof(UU));

print_score(&UU);


return 0;
}
