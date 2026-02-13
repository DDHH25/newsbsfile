#define     _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h> //문자열 처리에 관한 함수들이 정의됨

void string_info(char sz[])
{
int len = strlen(sz);
printf("문자열의 길이: %d\n", len);

//포인터 변수의 크기
printf(" 배열의 크기 : % d\n", len+1);
}


//문자열을 전달받아서 모두 대문자로 바꾸는 함수를 구현

void upper_case(char sz[])
{
for (int i = 0; i < strlen(sz); i++)
if('a'<=sz[i] && sz[i]<='z')
sz[i] = sz[i] -32;


}

//문자열 내 있는 숫자들을 모두 더해 반환하는 함수 구현

int string_sum(const char *sz)
{
int count = 0;
int len = strlen(sz);
for (int i = 0; i < len; i++)
{
if (sz[i] >= '0' && sz[i] <= '9')
{
count += sz[i] - '0';
}
}
return count;
}

//문자열을 전달받아서 해당 문자열을 뒤에서부터 출력하도록 함수 구현
void print_reverse(const char* sz)
{
int len = strlen(sz);
for (int i = len - 1; i >= 0; i--)
{
printf("%c", sz[i]);
}
printf("\n");
}

//문자열을 전달받아서 특정 문자가 몇개 있는지 카운트하여 그 결과를 반환

int char_count(const char* sz, const char tar)
{
int count = 0;
int len = strlen(sz);
for (int i = 0; i < len; i++)
if (sz[i] == tar)
count += 1;

return count;
}

//문자열에서 특정 문자를 찾아서 있다면 해당 문자의 인덱스를 반환
//없다면 -1을 반환하는 함수

int find_char(const char* sz, const char tar)
{
int len = strlen(sz);
for (int i = 0; i < len;i++)
{
if (sz[i] == tar)
return i;
}
return -1;
}

// 문자열을 받아서 모음은 출력하지않고 자음만 출력하는 함수를 구현하기
//모음: aeiou
void print_conson(const char* sz)
{
int len = strlen(sz);
for (int i = 0; i < len; i++)
{
if (sz[i] == 'a' || sz[i] == 'e' || sz[i] == 'i' || sz[i] == 'o' || sz[i] == 'u')
continue;
/* switch(sz[i])
* { case'a':
* case'b':
* case'c':
* case'd':
* case'e': continue;
* }
*
* 
* if(find_char("aeiou", sz[i])>=0)
* continue;

*/
printf("%c", sz[i]);
}
printf("\n");
}





int main()
{


char sz1[] = "Hello786 World";
//문자열의 길이: strlen
//배열의 크기
// printf("sz1의 길이: %d\n", strlen(sz1));
// printf("sz1의 배열의 크기: %d\n", sizeof(sz1));

string_info(sz1);

upper_case(sz1);
printf("%s\n", sz1);
char sz2[] = "abc123";
printf("%d\n", string_sum(sz1));
printf("%d\n", string_sum(sz2));

const char* psz = "Nice to meet you";
// sz1 = "Hello C"; 불가능
strcpy(sz1, "Hello C");
// psz = "Hello C"; 가능
sz1[1] = 'E';
printf("%s\n", sz1);
//psz에서 c출력해보기
printf("%c\n", psz[2]);
//psz[2]='C 포인터 문자열은 대입 불가능
//strcpy도 안됨

print_reverse(sz1);
print_reverse(psz);

printf("%d\n", char_count(sz1, 'H'));
printf("%d\n", find_char(sz1, 'H'));
print_conson(sz1);
print_conson(psz);
return 0;

}