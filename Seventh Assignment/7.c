#include <stdio.h> // 표준 입출력 헤더파일
#include <string.h> // 문자열 처리 헤더파일

int main(void) // 메인 함수 정의
{
    FILE *fp1, *fp2; // 입력 파일 및 출력 파일 포인터
    char line[100], keyword[20]; // 파일의 한 줄과 검색 키워드를 저장할 배열
    int count = 0; // 저장한 줄의 개수 초기화

    fopen_s(&fp1, "log.txt", "r"); // 입력 파일을 읽기 모드로 열기

    if (fp1 == NULL) // 입력 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        return 1; // 프로그램 종료
    }

    fopen_s(&fp2, "error.txt", "w"); // 출력 파일을 쓰기 모드로 열기

    if (fp2 == NULL) // 출력 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        fclose(fp1); // 먼저 열린 입력 파일 닫기
        return 1; // 프로그램 종료
    }

    printf("검색 키워드: "); // 검색 키워드 입력 프롬프트 출력
    scanf_s("%19s", keyword, (unsigned)sizeof(keyword)); // 검색 키워드 입력

    while (fgets(line, sizeof(line), fp1) != NULL) // 파일의 끝까지 한 줄씩 읽기
    {
        if (strstr(line, keyword) != NULL) // 해당 줄에 검색 키워드가 포함되어 있는지 검사
        {
            fputs(line, fp2); // 키워드를 포함한 줄을 출력 파일에 저장
            count++; // 저장한 줄의 개수 증가
        }
    }

    printf("저장한 줄 수: %d\n", count); // 저장한 줄의 개수 출력

    fclose(fp1); // 입력 파일 닫기
    fclose(fp2); // 출력 파일 닫기

    return 0; // 프로그램 정상 종료
}