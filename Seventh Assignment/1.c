#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일
int main(void) // 메인 함수 정의
{
    int n, i, sum = 0, count = 0; // 점수 개수, 반복 변수, 합계 및 평균 이상 개수
    int *p; // 동적 배열 포인터
    double avg; // 평균 저장 변수
    printf("점수 개수: "); // 입력 안내
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) // 입력 및 범위 검사
    {
        printf("입력 오류\n"); // 입력 오류 출력
        return 1; // 프로그램 종료
    }
    p = (int *)malloc(n * sizeof(int)); // 정수 n개 공간 할당
    if (p == NULL) // 할당 실패 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        return 1; // 프로그램 종료
    }
    printf("점수 입력: "); // 점수 입력 안내
    for (i = 0; i < n; i++) // 전체 점수 입력 반복
    {
        scanf("%d", &p[i]); // 점수 입력
        sum += p[i]; // 점수 누적
    }
    avg = (double)sum / n; // 평균 계산
    for (i = 0; i < n; i++) // 전체 점수 순회
    {
        if (p[i] >= avg) // 평균 이상인지 검사
        {
            count++; // 평균 이상 개수 증가
        }
    }
    printf("평균: %.2f\n", avg); // 평균 출력
    printf("평균 이상 개수: %d\n", count); // 개수 출력
    printf("평균 이상 점수:"); // 출력 안내
    for (i = 0; i < n; i++) // 전체 점수 순회
    {
        if (p[i] >= avg) // 평균 이상인지 검사
        {
            printf(" %d", p[i]); // 해당 점수 출력
        }
    }
    printf("\n"); // 줄바꿈
    free(p); // 배열 해제
    return 0; // 정상 종료
}
