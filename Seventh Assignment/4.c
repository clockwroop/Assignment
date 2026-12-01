#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일
typedef struct // 스택 구조체 정의
{
    int *data; // 데이터 배열 포인터
    int top; // 다음 저장 위치
    int size; // 최대 크기
} Stack; // Stack 자료형 정의
void push(Stack *s, int item); // PUSH 함수 선언
void pop(Stack *s); // POP 함수 선언
int main(void) // 메인 함수 정의
{
    int n, m, i, cmd, item; // 크기, 명령 수, 반복 변수, 명령 및 입력값
    Stack *s; // 스택 구조체 포인터
    printf("스택 크기와 명령 수: "); // 입력 안내
    scanf("%d %d", &n, &m); // 크기와 명령 수 입력
    if (n < 1 || n > 1000 || m < 1 || m > 1000) // 범위 검사
    {
        printf("입력 오류\n"); // 입력 오류 출력
        return 1; // 프로그램 종료
    }
    s = (Stack *)malloc(sizeof(Stack)); // 스택 구조체 할당
    if (s == NULL) // 할당 실패 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        return 1; // 프로그램 종료
    }
    s->data = (int *)malloc(n * sizeof(int)); // 데이터 배열 할당
    if (s->data == NULL) // 배열 할당 실패 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        free(s); // 스택 구조체 해제
        return 1; // 프로그램 종료
    }
    s->top = 0; // 저장 위치 초기화
    s->size = n; // 최대 크기 저장
    printf("명령 입력: "); // 명령 입력 안내
    for (i = 0; i < m; i++) // 명령 수만큼 반복
    {
        scanf("%d", &cmd); // 명령 입력
        if (cmd == 1) // PUSH 명령 검사
        {
            scanf("%d", &item); // 삽입할 값 입력
            push(s, item); // PUSH 함수 호출
        }
        else if (cmd == 2) // POP 명령 검사
        {
            pop(s); // POP 함수 호출
        }
    }
    free(s->data); // 데이터 배열 해제
    free(s); // 스택 구조체 해제
    return 0; // 정상 종료
}
void push(Stack *s, int item) // PUSH 함수 정의
{
    if (s->top == s->size) // 스택 포화 검사
    {
        printf("스택 가득 참\n"); // 오류 출력
        return; // 함수 종료
    }
    s->data[s->top] = item; // 현재 위치에 값 저장
    s->top++; // 다음 저장 위치로 이동
}
void pop(Stack *s) // POP 함수 정의
{
    if (s->top == 0) // 빈 스택 검사
    {
        printf("스택 비어 있음\n"); // 오류 출력
        return; // 함수 종료
    }
    s->top--; // 마지막 원소 위치로 이동
    printf("POP: %d\n", s->data[s->top]); // 제거한 값 출력
}
