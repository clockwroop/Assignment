#include <stdio.h> // 표준 입출력 헤더파일

int main(void) // 메인 함수 정의
{
    FILE *fp1, *fp2; // 입력 파일 및 출력 파일 포인터
    int ch, count = 0; // 문자 저장 변수 및 변환한 문자 개수

    fopen_s(&fp1, "input.txt", "r"); // 입력 파일을 읽기 모드로 열기

    if (fp1 == NULL) // 입력 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        return 1; // 프로그램 종료
    }

    fopen_s(&fp2, "masked.txt", "w"); // 출력 파일을 쓰기 모드로 열기

    if (fp2 == NULL) // 출력 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        fclose(fp1); // 먼저 열린 입력 파일 닫기
        return 1; // 프로그램 종료
    }

    while ((ch = fgetc(fp1)) != EOF) // 파일의 끝까지 한 문자씩 읽기
    {
        if (ch >= '0' && ch <= '9') // 읽은 문자가 숫자 문자인지 검사
        {
            ch = '*'; // 숫자 문자를 별표로 변환
            count++; // 변환한 문자 개수 증가
        }

        fputc(ch, fp2); // 변환된 문자 또는 기존 문자를 출력 파일에 저장
    }

    printf("변환한 문자 수: %d\n", count); // 변환한 숫자 문자 개수 출력

    fclose(fp1); // 입력 파일 닫기
    fclose(fp2); // 출력 파일 닫기

    return 0; // 프로그램 정상 종료
}