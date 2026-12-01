#include <stdio.h> // 표준 입출력 헤더파일
int main(void) // 메인 함수 정의
{
    FILE *fp; // 판매 내역 파일 포인터
    int n, i, id, price, quantity; // 판매 건수, 반복 변수, 상품 번호, 단가 및 수량
    int value, sum = 0; // 판매 금액 및 추가 판매 합계
    fp = fopen("sales.txt", "a"); // 추가 쓰기 모드로 파일 열기
    if (fp == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        return 1; // 프로그램 종료
    }
    printf("판매 건수: "); // 입력 안내
    scanf("%d", &n); // 판매 건수 입력
    if (n < 1 || n > 100) // 판매 건수 범위 검사
    {
        printf("입력 오류\n"); // 입력 오류 출력
        fclose(fp); // 열린 파일 닫기
        return 1; // 프로그램 종료
    }
    for (i = 0; i < n; i++) // 판매 건수만큼 반복
    {
        printf("판매 입력(번호 단가 수량): "); // 입력 안내
        scanf("%d %d %d", &id, &price, &quantity); // 상품 정보 입력
        value = price * quantity; // 판매 금액 계산
        sum += value; // 추가 판매 금액 누적
        fprintf(fp, "%d %d\n", id, value); // 상품 번호 및 금액 추가 저장
    }
    printf("추가 판매 합계: %d원\n", sum); // 추가 판매 합계 출력
    fclose(fp); // 파일 닫기
    return 0; // 정상 종료
}
