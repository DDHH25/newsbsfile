#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <memory.h>


void print_array(int arr[], size_t len)
{
printf("arr의 크기: %llubytes\n", sizeof(arr));
for (int i = 0; i < len; i++)
printf("%d", arr[i]);

printf("\n");
}


int copy_array(int arr[], size_t len, int **ppDest)
{
// int* p = *ppDest;

int size = sizeof(int) * len;
int* pArr = (int*)malloc(size);
if (!pArr) return NULL;
//메모리 복사 ans에 arr의 내용을 SIZE만큼 복사함
memcpy(pArr, arr, size);
*ppDest = pArr; // main p=pArr;

return size/sizeof(int);
}

void swap(int* p1, int* p2)
{
int tmp = *p1;
*p1 = *p2;
*p2 = tmp;
}







int main()
{
int n = 10; //n은 사이즈가 4바이트고 값은 10이 들어감
int* p = &n; //p는 사이즈가 8바이트고 값은 n의 주소가 들어감
int arr[3] = { 1,2,3 };
p = arr;  //p는 사이즈가 8이브고, 값은 arr배열의 시작주소가 들어감


//1차원 포인터변수는 일반변수의 주소와 1차원 배열의 주소를 저장할수 있음
//2차원 포인터변수는 1차원 포인터변수의 주소를 저장할수 있음

printf("arr의 크기: %llubytes\n", sizeof(arr));
printf("p의 크기: %llubytes\n", sizeof(p));
print_array(arr, 3);

int count = copy_array(arr, 3,&p);
print_array(p, count);
// printf("pArr의 크기: %llubytes\n", sizeof(pArr));
if (p)
{
free(p);
p = NULL;

}
/*
int** pp = &p;

int n1 = 10;
int n2 = 5;
swap(&n1, &n2);
*/
return 0;
}