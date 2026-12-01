#include <stdio.h> // 표준 입출력 헤더파일
#include <stdlib.h> // 동적 할당 헤더파일

struct order // 주문 정보를 저장하는 자기 참조 구조체 정의
{
    int id; // 주문 번호
    int price; // 주문 금액
    struct order *next; // 다음 노드를 가리키는 포인터
};

int main(void) // 메인 함수 정의
{
    int n, i, standard, count = 0; // 주문 수, 반복 변수, 기준 금액 및 대상 개수
    struct order *head = NULL; // 연결 리스트의 첫 번째 노드 포인터
    struct order *tail = NULL; // 연결 리스트의 마지막 노드 포인터
    struct order *p, *temp; // 노드 생성, 순회 및 해제에 사용할 포인터

    printf("주문 수: "); // 주문 수 입력 프롬프트 출력
    scanf_s("%d", &n); // 주문 수 입력

    printf("주문 정보 입력(번호 금액):\n"); // 주문 정보 입력 안내

    for (i = 0; i < n; i++) // 주문 수만큼 반복
    {
        p = (struct order *)malloc(sizeof(struct order)); // 새로운 주문 노드 동적 할당

        if (p == NULL) // 메모리 할당 실패 여부 검사
        {
            printf("할당 오류\n"); // 할당 오류 출력

            while (head != NULL) // 기존에 할당된 노드가 남아 있는 동안 반복
            {
                temp = head; // 현재 첫 번째 노드 주소 저장
                head = head->next; // 다음 노드로 이동
                free(temp); // 기존 노드 해제
            }

            return 1; // 프로그램 종료
        }

        scanf_s("%d %d", &p->id, &p->price); // 주문 번호와 금액 입력
        p->next = NULL; // 새로운 노드의 다음 포인터 초기화

        if (head == NULL) // 연결 리스트가 비어 있는지 검사
        {
            head = p; // 새로운 노드를 첫 번째 노드로 지정
        }
        else // 기존 노드가 존재하는 경우
        {
            tail->next = p; // 기존 마지막 노드와 새로운 노드 연결
        }

        tail = p; // 새로운 노드를 마지막 노드로 지정
    }

    printf("기준 금액: "); // 기준 금액 입력 프롬프트 출력
    scanf_s("%d", &standard); // 기준 금액 입력

    printf("대상 주문: "); // 대상 주문 출력 안내
    p = head; // 첫 번째 노드부터 순회하도록 설정

    while (p != NULL) // 연결 리스트의 끝까지 반복
    {
        if (p->price >= standard) // 주문 금액이 기준 이상인지 검사
        {
            printf("%d ", p->id); // 기준 이상인 주문 번호 출력
            count++; // 대상 주문 개수 증가
        }

        p = p->next; // 다음 노드로 이동
    }

    if (count == 0) // 기준 이상인 주문이 없는지 검사
    {
        printf("없음 "); // 대상 주문 없음 출력
    }

    printf("(%d개)\n", count); // 대상 주문 개수 출력

    while (head != NULL) // 모든 노드를 해제할 때까지 반복
    {
        temp = head; // 현재 첫 번째 노드 주소 저장
        head = head->next; // 다음 노드로 이동
        free(temp); // 현재 노드의 동적 할당 공간 해제
    }

    return 0; // 프로그램 정상 종료
}