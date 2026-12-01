#include <stdio.h> // 표준 입출력 헤더파일
int main(void) // 메인 함수 정의
{
    FILE *fp1, *fp2; // 입력 및 출력 파일 포인터
    int ch, count = 0; // 문자 저장 변수 및 변환 개수
    fp1 = fopen("input.txt", "r"); // 입력 파일 읽기 모드로 열기
    if (fp1 == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        return 1; // 프로그램 종료
    }
    fp2 = fopen("masked.txt", "w"); // 출력 파일 쓰기 모드로 열기
    if (fp2 == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        fclose(fp1); // 먼저 열린 파일 닫기
        return 1; // 프로그램 종료
    }
    while ((ch = fgetc(fp1)) != EOF) // 파일 끝까지 문자 단위 읽기
    {
        if (ch >= '0' && ch <= '9') // 숫자 문자인지 검사
        {
            ch = '*'; // 별표로 변환
            count++; // 변환 개수 증가
        }
        fputc(ch, fp2); // 출력 파일에 문자 저장
    }
    printf("변환한 문자 수: %d\n", count); // 변환 개수 출력
    fclose(fp1); // 입력 파일 닫기
    fclose(fp2); // 출력 파일 닫기
    return 0; // 정상 종료
}
