#include <stdio.h> // 표준 입출력 헤더파일

int main(void) // 메인 함수 정의
{
    FILE *fp; // 성적 파일 포인터
    int id, score; // 학번 및 점수 저장 변수
    int total = 0, count = 0, sum = 0; // 전체 학생 수, 기준 이상 학생 수 및 점수 합계
    char name[20]; // 학생 이름을 저장할 배열
    double avg; // 전체 학생의 평균 점수 저장 변수

    fopen_s(&fp, "scores.txt", "r"); // 성적 파일을 읽기 모드로 열기

    if (fp == NULL) // 파일 열기 실패 여부 검사
    {
        printf("파일 열기 오류\n"); // 파일 열기 오류 출력
        return 1; // 프로그램 종료
    }

    while (fscanf_s(fp, "%d %19s %d", &id, name, (unsigned)sizeof(name), &score) == 3) // 학생 정보를 한 레코드씩 읽기
    {
        total++; // 전체 학생 수 증가
        sum += score; // 학생 점수 누적

        if (score >= 80) // 학생의 점수가 기준 이상인지 검사
        {
            printf("%d %s %d\n", id, name, score); // 기준 이상인 학생 정보 출력
            count++; // 기준 이상 학생 수 증가
        }
    }

    if (total == 0) // 파일에 학생 정보가 없는지 검사
    {
        printf("학생 없음\n"); // 학생 없음 출력
    }
    else // 파일에 학생 정보가 존재하는 경우
    {
        avg = (double)sum / total; // 실수형으로 형변환하여 평균 계산

        printf("전체: %d명 / 기준 이상: %d명\n", total, count); // 전체 및 기준 이상 학생 수 출력
        printf("평균: %.2f\n", avg); // 평균을 소수점 둘째 자리까지 출력
    }

    fclose(fp); // 성적 파일 닫기

    return 0; // 프로그램 정상 종료
}