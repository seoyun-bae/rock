#include <stdio.h>

int main() {
    // 상품 정보 저장
    char *names[5] = {
        "사각김밥", "컵라면", "콜라", "과자", "생수"
    };

    int prices[5] = {1500, 1800, 2000, 1700, 1000};
    int stocks[5] = {10, 8, 15, 12, 20};

    int menu;
    int totalSales = 0;
    int totalCount = 0;

    printf("=====♥ GS25 편의점 관리하기 프로그램 ♥=====\n");

    // 프로그램 전체 반복
    while (1) {
        printf("\n1. 상품 목록 확인\n");
        printf("2. 상품 판매\n");
        printf("3. 재고 보충\n");
        printf("4. 매출 확인\n");
        printf("5. 프로그램 종료\n");
        printf("메뉴 선택: ");
        scanf("%d", &menu);

        // 메뉴 1: 상품 목록 출력
        if (menu == 1) {
            printf("\n[상품 목록]\n");

            for (int i = 0; i < 5; i++) {
                printf("%d. %s | 가격: %d원 | 재고: %d개\n",
                    i + 1, names[i], prices[i], stocks[i]);
            }
        }

        // 메뉴 2: 상품 판매
        else if (menu == 2) {
            int product, quantity;

            printf("\n판매할 상품 번호: ");
            scanf("%d", &product);

            if (product < 1 || product > 5) {
                printf("잘못된 상품 번호입니다.\n");
                continue;
            }

            printf("판매 수량: ");
            scanf("%d", &quantity);

            if (quantity <= 0) {
                printf("수량은 1개 이상이어야 합니다.\n");
            }
            else if (quantity > stocks[product - 1]) {
                printf("재고가 부족합니다.\n");
            }
            else {
                stocks[product - 1] -= quantity;

                int payment = prices[product - 1] * quantity;
                totalSales += payment;
                totalCount += quantity;

                printf("%s %d개 판매 완료!\n",
                    names[product - 1], quantity);
                printf("판매 금액: %d원\n", payment);
            }
        }

        // 메뉴 3: 재고 보충
        else if (menu == 3) {
            int product, quantity;

            printf("\n재고를 보충할 상품 번호: ");
            scanf("%d", &product);

            if (product < 1 || product > 5) {
                printf("잘못된 상품 번호입니다.\n");
                continue;
            }

            printf("보충할 수량: ");
            scanf("%d", &quantity);

            if (quantity > 0) {
                stocks[product - 1] += quantity;
                printf("재고 보충이 완료되었습니다.\n");
            }
            else {
                printf("올바른 수량을 입력하세요.\n");
            }
        }

        // 메뉴 4: 매출 및 재고 현황
        else if (menu == 4) {
            printf("\n===== 매출 현황 =====\n");
            printf("총매출: %d원\n", totalSales);
            printf("총판매 수량: %d개\n", totalCount);

            printf("\n===== 남은 재고 =====\n");

            for (int i = 0; i < 5; i++) {
                printf("%s: %d개\n", names[i], stocks[i]);
            }
        }

        // 메뉴 5: 종료
        else if (menu == 5) {
            printf("\n프로그램을 종료합니다.\n");
            break;
        }

        // 잘못된 메뉴 입력
        else {
            printf("1~5 사이의 번호를 입력하세요.\n");
        }
    }

    printf("최종 매출은 %d원입니다.\n", totalSales);
    return 0;
}