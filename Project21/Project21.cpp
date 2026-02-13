#define     _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h> //문자열 처리에 관한 함수들이 정의됨

int main()
{
//다차원 배열
int dim[2][3]; //행 열
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 3; j++)
{
dim[i][j] = (i *3) + (j + 1);
}
}
// 2차원 배열 
int arr[2][3] = {
{1,2,3},
{4,5,6}
};

//배열의 요소 출력
for (int i = 0; i < 2; i++) {
for (int j=0; j < 3; j++) {
printf("%d\n", arr[i][j] );
}
}

// 3차원 배열
short sarr[2][3][4];
int iarr[2][3][4];
printf("sarr의 크기: %d\n", sizeof(sarr));
printf("iarr의 크기:%d", sizeof(iarr));

//3차원 배열 선언과 동시 초기화
int abrr[2][3][4];


  return 0;
}

