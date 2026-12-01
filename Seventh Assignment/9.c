#include <stdio.h> // 표준 입출력 헤더파일
int main(void) // 메인 함수 정의
{
    FILE *fp; // 성적 파일 포인터
    int id, score; // 학번 및 점수 저장 변수
    int total = 0, count = 0, sum = 0; // 전체 학생 수, 기준 이상 개수 및 합계
    char name[20]; // 학생 이름 저장 배열
    double avg; // 평균 저장 변수
    fp = fopen("scores.txt", "r"); // 성적 파일 읽기 모드로 열기
    if (fp == NULL) // 파일 열기 실패 검사
    {
        printf("파일 열기 오류\n"); // 오류 출력
        return 1; // 프로그램 종료
    }
    while (fscanf(fp, "%d %19s %d", &id, name, &score) == 3) // 학생 정보 한 레코드씩 읽기
    {
        total++; // 전체 학생 수 증가
        sum += score; // 점수 누적
        if (score >= 80) // 80점 이상인지 검사
        {
            printf("%d %s %d\n", id, name, score); // 기준 이상 학생 정보 출력
            count++; // 기준 이상 학생 수 증가
        }
    }
    if (total == 0) // 학생 정보가 없는지 검사
    {
        printf("학생 없음\n"); // 학생 없음 출력
    }
    else // 학생 정보가 있는 경우
    {
        avg = (double)sum / total; // 평균 계산
        printf("전체: %d명 / 기준 이상: %d명\n", total, count); // 학생 수 출력
        printf("평균: %.2f\n", avg); // 평균 출력
    }
    fclose(fp); // 파일 닫기
    return 0; // 정상 종료
}
