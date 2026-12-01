
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(949);
    SetConsoleCP(949);
    int price[5] = {1000, 1200, 1500, 800, 2000};
    int stock[5] = {10, 10, 10, 10, 10};

    int money;
    int choice;
    int menu;
    int totalSales = 0;
    int i;

    char name[5][20] = {
        "콜라", "사이다", "커피", "물", "주스"
    };

    while (1)
    {
        printf("\n===== 자판기 프로그램 =====\n");
        printf("1. 상품 구매\n");
        printf("2. 상품 재고 확인\n");
        printf("3. 상품 재고 추가\n");
        printf("4. 매출 확인\n");
        printf("5. 자판기 초기화\n");
        printf("6. 종료\n");
        printf("메뉴 선택: ");

        scanf("%d", &menu);

        switch (menu)
        {
            // 상품 구매
            case 1:
                printf("\n===== 상품 목록 =====\n");

                for (i = 0; i < 5; i++)
                {
                    printf("%d. %s - %d원 (재고: %d개)\n",
                        i + 1, name[i], price[i], stock[i]);
                }

                printf("구매할 상품 번호: ");
                scanf("%d", &choice);

                if (choice < 1 || choice > 5)
                {
                    printf("잘못된 상품 번호입니다.\n");
                    break;
                }

                if (stock[choice - 1] <= 0)
                {
                    printf("재고가 부족합니다.\n");
                    break;
                }

                printf("돈을 투입하세요: ");
                scanf("%d", &money);

                if (money < price[choice - 1])
                {
                    printf("금액이 부족합니다.\n");
                    printf("투입한 금액 %d원을 반환합니다.\n", money);
                }
                else
                {
                    stock[choice - 1]--;

                    totalSales += price[choice - 1];

                    printf("\n상품이 나왔습니다!\n");
                    printf("구매 상품: %s\n", name[choice - 1]);
                    printf("거스름돈: %d원\n",
                        money - price[choice - 1]);
                }

                break;

            // 상품 재고 확인
            case 2:
                printf("\n===== 상품 재고 현황 =====\n");

                for (i = 0; i < 5; i++)
                {
                    printf("%s : %d개\n", name[i], stock[i]);
                }

                break;

            // 상품 재고 추가
            case 3:
                printf("\n===== 재고 추가 =====\n");

                for (i = 0; i < 5; i++)
                {
                    printf("%d. %s (현재 재고: %d개)\n",
                        i + 1, name[i], stock[i]);
                }

                printf("재고를 추가할 상품 번호: ");
                scanf("%d", &choice);

                if (choice < 1 || choice > 5)
                {
                    printf("잘못된 상품 번호입니다.\n");
                    break;
                }

                printf("추가할 수량: ");
                scanf("%d", &menu);

                if (menu <= 0)
                {
                    printf("1개 이상의 수량을 입력하세요.\n");
                    break;
                }

                stock[choice - 1] += menu;

                printf("재고가 추가되었습니다.\n");
                printf("현재 재고: %d개\n",
                    stock[choice - 1]);

                break;

            // 매출 확인
            case 4:
                printf("\n===== 매출 현황 =====\n");
                printf("현재 총매출: %d원\n", totalSales);

                break;

            // 자판기 초기화
            case 5:
                for (i = 0; i < 5; i++)
                {
                    stock[i] = 10;
                }

                totalSales = 0;

                printf("\n자판기가 초기화되었습니다.\n");
                printf("모든 상품 재고가 10개로 변경되었습니다.\n");
                printf("총매출이 0원으로 변경되었습니다.\n");

                break;

            // 프로그램 종료
            case 6:
                printf("자판기 프로그램을 종료합니다.\n");
                return 0;

            default:
                printf("잘못된 메뉴입니다. 다시 선택하세요.\n");
        }
    }

    return 0;
}
