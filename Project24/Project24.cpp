#define     _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h> //문자열 처리에 관한 함수들이 정의됨
#include <stdlib.h>

int g_num = 0;//전역변수(global variable)

char* hello()
{

static char sz[] = "Hello World"; //static
g_num = 1;
static int i = 0;

i++;

return sz;
}

int calc(int n1, int n2)
{
int n3 = n1 + n2;
return n3;
g_num = 2;
}

void dummy()
{
char arr[100];
for (int i = 0; i < 100; i++)
arr[i] = 'A';
g_num = 3;
}
//void:없다
//void*:모른다 하지만 어쨌든 주소이다.

char* to_upper_case(const char* str)
{
int bytes = strlen(str) + 1;
char* new_sz= (char*)malloc(bytes); //heap공간에 bytes만큼 할당 요청
//할당받을 메모리의 크기를 바이트 단위로 지정
//메모리할당 실패하면 NULL을 반환
if (!new_sz)// == NULL)
return NULL;


for (int i = 0; i < bytes; i++)
{
if (str[i] >= 'a' && str[i] <= 'z')
new_sz[i] = str[i] - 32;
else
new_sz[i] = str[i];
}
return new_sz;

}

//함수 이름은 copy_array
//int형 배열
//배열의 길이
//반환값: 힙에 할당받은 int형 복사된 배열

int* copy_array( int arr[], size_t count)
{
size_t bytes = sizeof(int)*count;
int* new_arr = (int*)malloc(bytes);
if (!new_arr)
return NULL;
for (int i = 0; i < count; i++)
new_arr[i] = arr[i];

return new_arr;
}

void print_array(int arr[], size_t len)
{
for (int i = 0; i < len; i++)
printf("%d", arr[i]);

printf("\n");





}



int main()
{
char src[] = "hello world"; //src문자열을 전달해 src의 내용 모두 대문자 변환하고 변환된 문자열을 반환하는 함수 정의 
//src문자열 원본 유지, 변화ㅑㄴ된 문자열만 대문자로 변환됨


char* str = to_upper_case(src);

dummy();
printf("%s\n", str);
printf("%s\n", str);
if (str)// (!= NULL)
{
free(str);
str = NULL;
}

int arr[] = { 1,2,3,4,5 };
int* parr=copy_array(arr, 5);
print_array(parr, 5);

return 0;
}