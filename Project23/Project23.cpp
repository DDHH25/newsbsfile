#define     _CRT_SECURE_NO_WARNINGS
#include <string.h>
#include <stdio.h>
#include <stdlib.h> //표준 라이브러리에 해당되는 함수들이 정의되어 있음
#include<time.h> //시스템(컴퓨터) 시간에 관련된 함수들이 정의되어 있음

#define COUNT 3

//숫자야구게임 컴퓨터가 랜덤으로 생성한 3자리 숫자를 사용자가 맞추기
// 틀리면 컴퓨터가 힌트를줌
// 473 123 1 strike 0 ball
// 723 1strike 1ball
// 이후 몇번 만에 맞췄는지 알려줌
//각자리수는 중복 불가
//0안됨
int find_value(int arr[], size_t len_arr, int to_find)
{
for (int i = 0; i < len_arr; i++)
{
if (to_find == arr[i])
return i;
}
return -1;
}


void make_random_array(int arr[], size_t count, int start, int end)
{
int range = end - start;
for (int i = 0; i < count;)
// int i = 0;
// while(i<count)
{
int r= rand() % range + start;
if(find_value(arr,count,r)<0)
arr[i++] = r; // i는 대입이후 증가돔
}
}



void print_array(int arr[], size_t len_arr)
{
for (int i = 0; i < len_arr; i++)
printf("%d", arr[i]);
printf("\n");
}

/*
입력된 정수가 3자리 숫자인지 검증, 입력된 정수가 중복값 갖고 있지않은지 검증
0이 있는지 검증
*/

int validate(int n, int arr[], size_t len_arr)
{
int rem;
for (int i = len_arr-1; i >= 0; i--)
{
rem = n % 10;
if (rem == 0)
return 0;
if (find_value(arr, len_arr, rem) >= 0)
return 0;
arr[i] = rem;
// i는 대입이후 증가돔
n /= 10;
}
// if (n)
// return 0;


//정상적인 입력임
// return 1;
return (n) ? 0 : 1;

}

void clear_array(int arr[], size_t len_arr)
{
for (int i = 0; i < len_arr; i++)
arr[i] = 0;
}

void input_user_value(int arr[], size_t len_arr)
{
int tmp;
do
{
system("clear"); //콘솔 화면 청소
printf("숫자를 입력하세요 >>> ");
scanf("%d", &tmp);
if (validate(tmp, arr, COUNT))
return;

printf("잘 못 입력함 \n");
printf("아무 키나 입력하세요\n");
clear_array(arr, COUNT);

}while (1);

}

int judge(int coms[], int user[], size_t len)
{
int s = 0;
int b = 0;
int index;
for (int i = 0; i < len; i++)
{
index = find_value(coms, len, user[i]);
if (index < 0)
continue; 
if (index == i)
++s;
else
++b;

}
printf("%d 스트라이크, %d 볼", s, b);
return s == 3;
}



int main()
{
srand(time(NULL));
int hidden[COUNT] = { 0 };
int user[COUNT] = { 0 };
make_random_array(hidden, COUNT, 1, 10);
// print_array(hidden, COUNT);
printf("컴퓨터의 숫자를 맞춰보세요! \n");
int result = 0;
do
{
input_user_value(user, COUNT);
print_array(user, COUNT);
result = judge(hidden, user, COUNT);
clear_array(user, COUNT);
} while (!result);


/*
int arr[2][3] = {
{1,2,3},
{4,5,6}
};
//배열 포인터
int (*arrptr)[3] = arr;

//배열의 모든 요소 출력
for (int i = 0; i < 2; i++) {
for (int j = 0; j < 3; j++) {

printf("%d", arrptr[i][j]);
}
printf("\n");
}

//빙고판
char bingo[3][3];
for (int i = 0; i < 3; i++) {
for (int j = 0; j < 3; j++) {
if (i == j)
bingo[i][j] = 'o';
else
bingo[i][j] = 'x';
}
}
for (int i = 0; i < 3; i++) {
for (int j = 0; j < 3; j++) {
printf("%c", bingo[i][j]);

} printf("\n");
}

//구구단
int dan[4][9];
for (int i = 0; i < 4; i++) {
for (int j = 0; j < 9; j++) {
dan[i][j] = (i+2) * (j + 1);
}printf("\n");
}
for (int i = 0; i < 4; i++) {
for (int j = 0; j < 9; j++) {
printf("%d", dan[i][j]);
printf("\t");
}printf("\n");
}

printf("\n");
int num[5][5];
int cnt = 1;
for (int i = 4; i >=0; i--) {
for (int j = 4; j >=0; j--) {
num[i][j] = cnt++;
}
}
//int num[5][5];
for (int i =0; i <5; i++) {
for (int j = 0; j <5; j++) {
printf("%d", num[i][j]);
printf("\t");
}printf("\n");
}
*/
return 0;
}
