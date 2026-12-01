#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일
struct product // 상품 구조체 정의
{
    int id; // 상품 번호
    int price; // 단가
    int stock; // 재고
}; // 구조체 정의 종료
int total_value(struct product *p, int n); // 총 재고 금액 함수 선언
int main(void) // 메인 함수 정의
{
    int n, i, max, max_id, value; // 상품 수, 반복 변수, 최대 금액, 번호 및 현재 금액
    struct product *p; // 구조체 배열 포인터
    printf("상품 수: "); // 입력 안내
    scanf("%d", &n); // 상품 수 입력
    if (n < 1 || n > 100) // 상품 수 범위 검사
    {
        printf("입력 오류\n"); // 입력 오류 출력
        return 1; // 프로그램 종료
    }
    p = (struct product *)malloc(n * sizeof(struct product)); // 구조체 배열 할당
    if (p == NULL) // 할당 실패 검사
    {
        printf("할당 오류\n"); // 할당 오류 출력
        return 1; // 프로그램 종료
    }
    printf("상품 정보 입력(번호 단가 재고):\n"); // 입력 안내
    for (i = 0; i < n; i++) // 상품 수만큼 반복
    {
        scanf("%d %d %d", &p[i].id, &p[i].price, &p[i].stock); // 상품 정보 입력
    }
    max = p[0].price * p[0].stock; // 첫 상품 금액으로 초기화
    max_id = p[0].id; // 첫 상품 번호로 초기화
    for (i = 1; i < n; i++) // 두 번째 상품부터 순회
    {
        value = p[i].price * p[i].stock; // 현재 재고 금액 계산
        if (value > max) // 기존 최대 금액보다 큰지 검사
        {
            max = value; // 최대 금액 갱신
            max_id = p[i].id; // 상품 번호 갱신
        }
    }
    printf("총 재고 금액: %d원\n", total_value(p, n)); // 총 금액 출력
    printf("최대 재고 금액 상품: %d %d원\n", max_id, max); // 최대 금액 상품 출력
    free(p); // 구조체 배열 해제
    return 0; // 정상 종료
}
int total_value(struct product *p, int n) // 총 재고 금액 함수 정의
{
    int i, sum = 0; // 반복 변수 및 합계
    for (i = 0; i < n; i++) // 전체 상품 순회
    {
        sum += p[i].price * p[i].stock; // 재고 금액 누적
    }
    return sum; // 총 금액 반환
}
