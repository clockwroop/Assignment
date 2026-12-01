#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일

int main(void) // 메인 함수 정의
{
    int n, i, sum = 0, count = 0; // 점수 개수, 반복 변수, 합계 및 평균 이상 개수
    int *p; // 동적 할당된 배열을 가리킬 포인터
    double avg; // 평균 저장 변수

    printf("점수 개수: "); // 점수 개수 입력 프롬프트 출력
    scanf_s("%d", &n); // 점수 개수 입력

    if (n < 1 || n > 1000) // 점수 개수 범위 검사
    {
        printf("입력 오류\n"); // 입력 오류 출력
        return 1; // 프로그램 종료
    }

    p = (int *)malloc(n * sizeof(int)); // 정수 n개를 저장할 공간 동적 할당

    if (p == NULL) // 메모리 할당 실패 여부 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        return 1; // 프로그램 종료
    }

    printf("점수 입력: "); // 점수 입력 프롬프트 출력
    for (i = 0; i < n; i++) // 점수 개수만큼 반복
    {
        scanf_s("%d", &p[i]); // 배열 원소 입력
        sum += p[i]; // 점수 합계 누적
    }

    avg = (double)sum / n; // 실수형으로 형변환하여 평균 계산

    for (i = 0; i < n; i++) // 전체 점수 순회
    {
        if (p[i] >= avg) // 평균 이상인 점수인지 검사
        {
            count++; // 평균 이상인 점수 개수 증가
        }
    }

    printf("평균: %.2f\n", avg); // 평균을 소수점 둘째 자리까지 출력
    printf("평균 이상 개수: %d\n", count); // 평균 이상 개수 출력
    printf("평균 이상 점수: "); // 평균 이상 점수 출력 안내

    for (i = 0; i < n; i++) // 전체 점수 순회
    {
        if (p[i] >= avg) // 평균 이상인 점수인지 검사
        {
            printf("%d ", p[i]); // 평균 이상인 점수를 입력 순서대로 출력
        }
    }

    printf("\n"); // 줄바꿈
    free(p); // 동적 할당된 배열 해제

    return 0; // 프로그램 정상 종료
}