#include <stdio.h> // 표준 입출력 헤더파일
#include <string.h> // 문자열 처리 헤더파일
int main(void) // 메인 함수 정의
{
    FILE *fp1, *fp2; // 입력 및 출력 파일 포인터
    char line[100], keyword[20]; // 한 줄 및 검색 키워드 저장 배열
    int count = 0; // 저장한 줄 개수 초기화
    fp1 = fopen("log.txt", "r"); // 입력 파일 읽기 모드로 열기
    if (fp1 == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        return 1; // 프로그램 종료
    }
    fp2 = fopen("error.txt", "w"); // 출력 파일 쓰기 모드로 열기
    if (fp2 == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        fclose(fp1); // 먼저 열린 파일 닫기
        return 1; // 프로그램 종료
    }
    printf("검색 키워드: "); // 입력 안내
    scanf("%19s", keyword); // 최대 19자의 키워드 입력
    while (fgets(line, sizeof(line), fp1) != NULL) // 파일에서 한 줄씩 읽기
    {
        if (strstr(line, keyword) != NULL) // 키워드 포함 여부 검사
        {
            fputs(line, fp2); // 해당 줄을 그대로 저장
            count++; // 저장한 줄 개수 증가
        }
    }
    printf("저장한 줄 수: %d\n", count); // 저장한 줄 개수 출력
    fclose(fp1); // 입력 파일 닫기
    fclose(fp2); // 출력 파일 닫기
    return 0; // 정상 종료
}
