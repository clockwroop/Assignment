#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일

int main(void) // 메인 함수 정의
{
    int n, m, i, id; // 상품 종류 수, 판매 기록 수, 반복 변수 및 상품 번호
    int zero = 0; // 미판매 상품 개수 초기화
    int *count; // 상품별 판매 횟수를 저장할 배열 포인터

    printf("상품 종류 수: "); // 상품 종류 수 입력 프롬프트 출력
    scanf_s("%d", &n); // 상품 종류 수 입력

    printf("판매 기록 수: "); // 판매 기록 수 입력 프롬프트 출력
    scanf_s("%d", &m); // 판매 기록 수 입력

    count = (int *)calloc(n, sizeof(int)); // 정수 n개의 공간을 할당하고 0으로 초기화

    if (count == NULL) // 메모리 할당 실패 여부 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        return 1; // 프로그램 종료
    }

    printf("상품 번호 입력: "); // 상품 번호 입력 프롬프트 출력

    for (i = 0; i < m; i++) // 판매 기록 수만큼 반복
    {
        scanf_s("%d", &id); // 판매된 상품 번호 입력
        count[id - 1]++; // 해당 상품의 판매 횟수 증가
    }

    printf("상품별 판매 횟수: "); // 판매 횟수 출력 안내

    for (i = 0; i < n; i++) // 상품 종류 수만큼 반복
    {
        printf("%d ", count[i]); // 상품별 판매 횟수 출력

        if (count[i] == 0) // 판매 기록이 없는 상품인지 검사
        {
            zero++; // 미판매 상품 개수 증가
        }
    }

    printf("\n"); // 줄바꿈
    printf("미판매 상품 수: %d\n", zero); // 미판매 상품 개수 출력

    free(count); // 동적 할당된 배열 해제

    return 0; // 프로그램 정상 종료
}