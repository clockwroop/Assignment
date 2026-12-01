#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일

typedef struct // 스택 정보를 저장하는 구조체 정의
{
    int *data; // 동적 할당된 정수형 배열 포인터
    int top; // 다음 원소가 저장될 인덱스
    int size; // 스택의 최대 크기
} Stack; // 구조체 자료형을 Stack으로 정의

void push(Stack *s, int item); // PUSH 함수 프로토타입 선언
void pop(Stack *s); // POP 함수 프로토타입 선언

int main(void) // 메인 함수 정의
{
    int n, m, i, cmd, item; // 스택 크기, 명령 수, 반복 변수, 명령 및 입력값
    Stack *s; // 동적 할당된 스택 구조체 포인터

    printf("스택 크기와 명령 수: "); // 입력 프롬프트 출력
    scanf_s("%d %d", &n, &m); // 스택 크기와 명령 수 입력

    s = (Stack *)malloc(sizeof(Stack)); // 스택 구조체 동적 할당

    if (s == NULL) // 스택 구조체 할당 실패 여부 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        return 1; // 프로그램 종료
    }

    s->data = (int *)malloc(n * sizeof(int)); // 스택의 데이터 배열 동적 할당

    if (s->data == NULL) // 데이터 배열 할당 실패 여부 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        free(s); // 먼저 할당된 스택 구조체 해제
        return 1; // 프로그램 종료
    }

    s->top = 0; // 스택의 top 초기화
    s->size = n; // 스택의 최대 크기 저장

    printf("명령 입력: "); // 명령 입력 프롬프트 출력

    for (i = 0; i < m; i++) // 명령 수만큼 반복
    {
        scanf_s("%d", &cmd); // 명령 번호 입력

        if (cmd == 1) // PUSH 명령인지 검사
        {
            scanf_s("%d", &item); // 스택에 삽입할 정수 입력
            push(s, item); // PUSH 함수 호출
        }
        else if (cmd == 2) // POP 명령인지 검사
        {
            pop(s); // POP 함수 호출
        }
    }

    free(s->data); // 동적 할당된 데이터 배열 해제
    free(s); // 동적 할당된 스택 구조체 해제

    return 0; // 프로그램 정상 종료
}

void push(Stack *s, int item) // 스택에 원소를 삽입하는 함수 정의
{
    if (s->top == s->size) // 스택이 가득 찼는지 검사
    {
        printf("스택 가득 참\n"); // 스택 포화 오류 출력
        return; // 함수 종료
    }

    s->data[s->top] = item; // 현재 top 위치에 원소 저장
    s->top++; // 다음 원소가 저장될 위치로 이동
}

void pop(Stack *s) // 스택에서 원소를 제거하는 함수 정의
{
    if (s->top == 0) // 스택이 비어 있는지 검사
    {
        printf("스택 비어 있음\n"); // 빈 스택 오류 출력
        return; // 함수 종료
    }

    s->top--; // 마지막으로 저장된 원소 위치로 이동
    printf("POP: %d\n", s->data[s->top]); // 제거된 원소의 값 출력
}