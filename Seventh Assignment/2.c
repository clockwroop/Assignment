#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일
int main(void) // 메인 함수 정의
{
    int n, m, i, id, zero = 0; // 상품 수, 기록 수, 반복 변수, 상품 번호 및 미판매 수
    int *count; // 판매 횟수 배열 포인터
    printf("상품 종류 수: "); // 입력 안내
    scanf("%d", &n); // 상품 종류 수 입력
    printf("판매 기록 수: "); // 입력 안내
    scanf("%d", &m); // 판매 기록 수 입력
    if (n < 1 || n > 1000 || m < 1 || m > 1000) // 입력 범위 검사
    {
        printf("입력 오류\n"); // 입력 오류 출력
        return 1; // 프로그램 종료
    }
    count = (int *)calloc(n, sizeof(int)); // 배열 할당 및 0 초기화
    if (count == NULL) // 할당 실패 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        return 1; // 프로그램 종료
    }
    printf("상품 번호 입력: "); // 상품 번호 입력 안내
    for (i = 0; i < m; i++) // 판매 기록 수만큼 반복
    {
        scanf("%d", &id); // 상품 번호 입력
        count[id - 1]++; // 해당 상품 판매 횟수 증가
    }
    printf("상품별 판매 횟수:"); // 출력 안내
    for (i = 0; i < n; i++) // 전체 상품 순회
    {
        printf(" %d", count[i]); // 판매 횟수 출력
        if (count[i] == 0) // 미판매 상품인지 검사
        {
            zero++; // 미판매 상품 수 증가
        }
    }
    printf("\n미판매 상품 수: %d\n", zero); // 미판매 상품 수 출력
    free(count); // 배열 해제
    return 0; // 정상 종료
}
