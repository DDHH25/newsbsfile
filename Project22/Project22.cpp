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
/*int find_value(int arr[], size_t count, int tar)
{
    for(int i=0; i<count; i++)
        if(tar==arr[i])
            return i;
    return -1;
}



int random_num(int com[], size_t count, int start, int end)
{
    int range= start-end;
    for(int i=0; i<count;)
    {
        int r= rand()%range+1;
        if(find_value(com,count,r)==-1)
            com[i++]=r;
    }
}

int input_user_value()
{
    printf("입력하세요:");
    int num=scanf("%d", &num);
    return num;
}


int input_check(int arr[], size_t count, int user_num)
{
    for(int i=0; i<count;i++)
    {
        arr[i]=user_num%10;
        user_num/=10;
        
    }

   if(find_value(arr, count, 0)!=-1)
   {
        printf("잘못된 입력입니다.");
        return -1;
   }
    for(int i=0; i<count;)
    {
        if(find_value(arr,count,arr[i]!=-1))
            {
                printf("잘못된 입력입니다.");
                return -1;
            }
    for(int i=0; i<count;)
    {
        if(arr[i]>9)
            printf("잘못된 입력입니다.");
            return -1;
    }
    return 1;

}
}

void judge(int arr[], size_t count, int arr2[], size_t count2)
{
    int s;
    int b;

        for(int j=0; j<count2;j++) 
            if(find_value(arr, count,arr2[j])==j)
                s++;
            else  if(find_value(arr,count,arr2[j]!=-1))
                b++;
    printf("%d스트라이크 %d볼입니다.",s,b);

}

int main()
{
    srand(time(NULL));
    int com[COUNT];
    int user[COUNT];
    int val;
    random_num(com, COUNT,1,10);
    do
    {
         val=input_user_value();
         judge(com,COUNT, user, COUNT);
    }
    while(input_check( user, COUNT, val)!=-1);

*/

int find_value(int arr[], size_t count, int tar)
{
    for (int i = 0; i < (int)count; i++)
        if (tar == arr[i])
            return i;
    return -1;
}

void random_num(int com[], size_t count, int start, int end)
{
    // start ~ end-1 까지 뽑고 싶다면 range = end - start
    // 예) start=1, end=10 => 1~9
    int range = end - start;

    for (int i = 0; i < (int)count; )
    {
        int r = rand() % range + start;   // start ~ end-1
        if (find_value(com, count, r) == -1)
            com[i++] = r;
    }
}

int input_user_value()
{
    printf("입력하세요(중복없이 3자리, 0금지): ");
    int num;

    if (scanf("%d", &num) != 1)
        return -1; // 입력 실패

    return num;
}

int input_check(int arr[], size_t count, int user_num)
{
    // 3자리인지 체크 (COUNT=3 기준)
    if (user_num < 100 || user_num > 999)
    {
        printf("잘못된 입력입니다. (3자리 정수)\n");
        return -1;
    }

    // 각 자리 분해 (뒤에서부터 저장됨: 예 473 -> arr[0]=3, arr[1]=7, arr[2]=4)
    for (int i = 0; i < (int)count; i++)
    {
        arr[i] = user_num % 10;
        user_num /= 10;
    }

    // 0 포함 금지
    if (find_value(arr, count, 0) != -1)
    {
        printf("잘못된 입력입니다. (0 포함)\n");
        return -1;
    }

    // 중복 검사
    for (int i = 0; i < (int)count; i++)
    {
        for (int j = i + 1; j < (int)count; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("잘못된 입력입니다. (중복)\n");
                return -1;
            }
        }
    }

    return 1;
}

void judge(int com[], size_t count, int user[], size_t count2)
{
    int s = 0;
    int b = 0;

    for (int j = 0; j < (int)count2; j++)
    {
        int pos = find_value(com, count, user[j]);

        if (pos == j)          // 값도 같고 위치도 같음
            s++;
        else if (pos != -1)    // 값은 있는데 위치가 다름
            b++;
    }

    printf("%d스트라이크 %d볼입니다.\n", s, b);
}

int main()
{
    srand((unsigned)time(NULL));

    int com[COUNT];
    int user[COUNT];
    int val;
    int tries = 0;

    random_num(com, COUNT, 1, 10); // 1~9, 중복 없음

    // 디버그용으로 정답 확인하고 싶으면 아래 주석 해제
    // printf("정답(디버그): %d %d %d\n", com[2], com[1], com[0]);

    while (1)
    {
        val = input_user_value();
        if (val == -1)
        {
            printf("입력 오류입니다.\n");
            return 0;
        }

        // user 배열에 자리수 저장 + 유효성 검사 먼저
        if (input_check(user, COUNT, val) == -1)
            continue;

        tries++;

        judge(com, COUNT, user, COUNT);

        // 정답 판정(스트라이크 3이면 종료)
        int strikes = 0;
        for (int i = 0; i < COUNT; i++)
            if (com[i] == user[i]) strikes++;

        if (strikes == COUNT)
        {
            printf("정답입니다! 시도 횟수: %d\n", tries);
            break;
        }
    }

    return 0;
}


