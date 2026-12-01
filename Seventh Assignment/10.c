#include <stdio.h> // 표준 입출력 헤더파일

struct product // 상품 정보를 저장하는 구조체 정의
{
    int id; // 상품 번호
    char name[20]; // 상품명 저장 배열
    int stock; // 상품 재고
};

int main(void) // 메인 함수 정의
{
    FILE *fp; // 상품 정보 파일 포인터
    struct product item; // 상품 정보를 저장할 구조체 변수
    int i, search, found = 0; // 반복 변수, 검색 번호 및 검색 성공 여부

    fopen_s(&fp, "items.dat", "wb"); // 이진 파일을 쓰기 모드로 열기

    if (fp == NULL) // 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        return 1; // 프로그램 종료
    }

    printf("상품 정보 입력(번호 이름 재고):\n"); // 상품 정보 입력 안내

    for (i = 0; i < 3; i++) // 상품 3개를 입력받기 위해 반복
    {
        scanf_s("%d %19s %d", &item.id, item.name, (unsigned)sizeof(item.name), &item.stock); // 상품 정보 입력
        fwrite(&item, sizeof(item), 1, fp); // 구조체 단위로 상품 정보를 이진 파일에 저장
    }

    fclose(fp); // 상품 정보 파일 닫기

    fopen_s(&fp, "items.dat", "rb"); // 이진 파일을 읽기 모드로 다시 열기

    if (fp == NULL) // 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        return 1; // 프로그램 종료
    }

    printf("검색할 상품 번호: "); // 검색할 상품 번호 입력 프롬프트 출력
    scanf_s("%d", &search); // 검색할 상품 번호 입력

    while (fread(&item, sizeof(item), 1, fp) == 1) // 파일의 끝까지 구조체 단위로 읽기
    {
        if (item.id == search) // 상품 번호가 검색할 번호와 일치하는지 검사
        {
            printf("검색 결과: %d %s %d\n", item.id, item.name, item.stock); // 일치하는 상품 정보 출력
            found = 1; // 검색 성공 상태로 갱신
            break; // 반복문 종료
        }
    }

    if (found == 0) // 일치하는 상품을 찾지 못했는지 검사
    {
        printf("검색 결과 없음\n"); // 검색 실패 결과 출력
    }

    fclose(fp); // 상품 정보 파일 닫기

    return 0; // 프로그램 정상 종료
}