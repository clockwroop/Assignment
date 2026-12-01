#include <stdio.h> // 표준 입출력 헤더파일

int main(void) // 메인 함수 정의
{
    FILE *fp; // 판매 내역 파일 포인터
    int n, i, id, price, quantity; // 판매 건수, 반복 변수, 상품 번호, 단가 및 수량
    int value, sum = 0; // 판매 금액 및 추가 판매 금액 합계

    fopen_s(&fp, "sales.txt", "a"); // 판매 내역 파일을 추가 쓰기 모드로 열기

    if (fp == NULL) // 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        return 1; // 프로그램 종료
    }

    printf("판매 건수: "); // 판매 건수 입력 프롬프트 출력
    scanf_s("%d", &n); // 판매 건수 입력

    for (i = 0; i < n; i++) // 판매 건수만큼 반복
    {
        printf("판매 입력(번호 단가 수량): "); // 판매 정보 입력 프롬프트 출력
        scanf_s("%d %d %d", &id, &price, &quantity); // 상품 번호, 단가 및 수량 입력

        value = price * quantity; // 상품의 판매 금액 계산
        sum += value; // 추가 판매 금액 누적

        fprintf(fp, "%d %d\n", id, value); // 상품 번호와 판매 금액을 파일에 추가
    }

    printf("추가 판매 합계: %d원\n", sum); // 이번에 추가된 판매 금액 합계 출력

    fclose(fp); // 판매 내역 파일 닫기

    return 0; // 프로그램 정상 종료
}