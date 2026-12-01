#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일
struct order // 자기 참조 구조체 정의
{
    int id; // 주문 번호
    int price; // 주문 금액
    struct order *next; // 다음 노드 포인터
}; // 구조체 정의 종료
int main(void) // 메인 함수 정의
{
    int n, i, standard, count = 0; // 주문 수, 반복 변수, 기준 금액 및 대상 개수
    struct order *head = NULL, *tail = NULL; // 첫 노드 및 마지막 노드 포인터
    struct order *p, *temp; // 노드 생성, 순회 및 해제용 포인터
    printf("주문 수: "); // 입력 안내
    scanf("%d", &n); // 주문 수 입력
    if (n < 1 || n > 1000) // 범위 검사
    {
        printf("입력 오류\n"); // 입력 오류 출력
        return 1; // 프로그램 종료
    }
    printf("주문 정보 입력(번호 금액):\n"); // 입력 안내
    for (i = 0; i < n; i++) // 주문 수만큼 반복
    {
        p = (struct order *)malloc(sizeof(struct order)); // 새 노드 할당
        if (p == NULL) // 할당 실패 검사
        {
            printf("할당 오류\n"); // 할당 오류 출력
            while (head != NULL) // 기존 노드가 남아 있는 동안 반복
            {
                temp = head; // 현재 노드 주소 저장
                head = head->next; // 다음 노드로 이동
                free(temp); // 현재 노드 해제
            }
            return 1; // 프로그램 종료
        }
        scanf("%d %d", &p->id, &p->price); // 주문 정보 입력
        p->next = NULL; // 다음 노드 포인터 초기화
        if (head == NULL) // 첫 노드인지 검사
        {
            head = p; // 첫 노드 지정
        }
        else // 기존 노드가 있는 경우
        {
            tail->next = p; // 마지막 노드에 새 노드 연결
        }
        tail = p; // 마지막 노드 갱신
    }
    printf("기준 금액: "); // 입력 안내
    scanf("%d", &standard); // 기준 금액 입력
    printf("대상 주문:"); // 출력 안내
    p = head; // 첫 노드부터 순회
    while (p != NULL) // 리스트 끝까지 반복
    {
        if (p->price >= standard) // 기준 이상인지 검사
        {
            printf(" %d", p->id); // 주문 번호 출력
            count++; // 대상 개수 증가
        }
        p = p->next; // 다음 노드로 이동
    }
    if (count == 0) // 대상이 없는지 검사
    {
        printf(" 없음"); // 대상 없음 출력
    }
    printf(" (%d개)\n", count); // 대상 개수 출력
    while (head != NULL) // 모든 노드 해제 반복
    {
        temp = head; // 현재 노드 주소 저장
        head = head->next; // 다음 노드로 이동
        free(temp); // 현재 노드 해제
    }
    return 0; // 정상 종료
}
