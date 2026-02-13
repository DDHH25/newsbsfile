#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int* solution(int num_list[], size_t num_list_len) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    int* answer = (int*)malloc(sizeof(int)*num_list_len);
    if (!answer)
        return NULL;
    int j = 0;
    for (int i = num_list_len - 1; i >= 0; i--)
    {
        answer[j] = num_list[i];
        j++;
    }
  
    return answer;
}

char* solution2(const char* my_string) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    int bytes= strlen(my_string);
    char* answer = (char*)malloc(bytes+1);
    if (!answer)
        return NULL;
    for (int i = 0; i < bytes; i++)
        answer[bytes -1- i] = my_string[i];

    answer[bytes]='\0';
    return answer;
}
void print_array(int arr[], size_t len)
{
    for (int i = 0; i < len; i++)
        printf("%d", arr[i]);

    printf("\n");
}

double solution3(int numbers[], size_t numbers_len) {
    double answer = 0;
    for(int i=0; i<numbers_len; i++)
        answer+=numbers[i];
    answer=answer/numbers_len;
    return answer;
}
int solution4 (int sides[], size_t sides_len) {
    int max=sides[0];
    int index=0;
    int sum=0;
    for(int i=1;i<sides_len;i++)
        if (max<sides[i])
        {
            max=sides[i];
            index=i;
        }
      for(int i=0;i<sides_len;i++)
        if(i!=index)
            sum+=sides[i];
    if(sum>max)
        return 1;
    else 
        return 2;
}

int* solution5(int numbers[], size_t numbers_len, int num1, int num2) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    int* answer = (int*)malloc(numbers_len *sizeof(int));
    int j=0;
    for(int i=0; i<numbers_len; i++)
    {
        if( i>=num1 && i<=num2){
            answer[j]=numbers[i];
            j++;
        }
             
    }
        
            
    return answer;
}
int solution6(const char* s1[], size_t s1_len, const char* s2[], size_t s2_len) {
    int answer = 0;
    for(int i=0; i<s1_len;i++)
        for(int j=0; j<s2_len;j++)
            if(strcmp(s1[i],s2[j]))
                answer++;
            



    return answer;
}

int* solution7(int numbers[], size_t numbers_len) {
    // return 값은 malloc 등 동적 할당을 사용해주세요. 할당 길이는 상황에 맞게 변경해주세요.
    int* answer = (int*)malloc(numbers_len*sizeof(int));
    for(int i=0; i<numbers_len;i++)
        answer[i]=numbers[i]*2;
    return answer;
}





int main() {

    int arr[] = { 1,2,3,4,5 };
    int* new_arr = solution(arr, 5);
    print_array(new_arr, 5);
    free(new_arr);
    new_arr = NULL;


    char* new_sz = solution2("Hello");
    if (new_sz)
    {
        printf("%s\n", new_sz);
        free(new_sz);
        new_sz = NULL;

    }

    int sides[]={4,6,11};
    printf("%d",solution4(sides,3));

    return 0;
}