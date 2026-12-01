#include <stdio.h> // 표준 입출력 헤더파일
struct product // 상품 구조체 정의
{
    int id; // 상품 번호
    char name[20]; // 상품명 저장 배열
    int stock; // 재고
}; // 구조체 정의 종료
int main(void) // 메인 함수 정의
{
    FILE *fp; // 상품 파일 포인터
    struct product item = {0}; // 상품 정보 저장 구조체 초기화
    int i, search, found = 0; // 반복 변수, 검색 번호 및 검색 여부
    fp = fopen("items.dat", "wb"); // 이진 파일 쓰기 모드로 열기
    if (fp == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        return 1; // 프로그램 종료
    }
    printf("상품 정보 입력(번호 이름 재고):\n"); // 입력 안내
    for (i = 0; i < 3; i++) // 상품 3개 입력 반복
    {
        scanf("%d %19s %d", &item.id, item.name, &item.stock); // 상품 정보 입력
        fwrite(&item, sizeof(item), 1, fp); // 구조체 단위로 파일에 저장
    }
    fclose(fp); // 파일 닫기
    fp = fopen("items.dat", "rb"); // 이진 파일 읽기 모드로 열기
    if (fp == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        return 1; // 프로그램 종료
    }
    printf("검색할 상품 번호: "); // 입력 안내
    scanf("%d", &search); // 검색 번호 입력
    while (fread(&item, sizeof(item), 1, fp) == 1) // 구조체 단위로 읽기
    {
        if (item.id == search) // 상품 번호 일치 여부 검사
        {
            printf("검색 결과: %d %s %d\n", item.id, item.name, item.stock); // 검색 결과 출력
            found = 1; // 검색 성공 표시
            break; // 반복문 종료
        }
    }
    if (found == 0) // 검색 실패 여부 검사
    {
        printf("검색 결과 없음\n"); // 검색 결과 없음 출력
    }
    fclose(fp); // 파일 닫기
    return 0; // 정상 종료
}
