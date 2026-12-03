//vending machine
#include <stdio.h>

int main()
{
    int N, op;
    int amount, code, quantity;
    int balance = 0;

    int water = 10, juice = 8, sandwich = 5;
    int price, stock;

    int revenue = 0;
    int unitsSold = 0;
    int successful = 0;
    int failed = 0;

    scanf("%d", &N);

    for (int i = 0; i < N; i++)
    {
        scanf("%d", &op);

        switch (op)
        {
            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200)
                {
                    balance += amount;
                    printf("MONEY ADDED\n");
                }
                else
                {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                scanf("%d %d", &code, &quantity);

                switch (code)
                {
                    case 1:
                        price = 20;
                        stock = water;
                        break;

                    case 2:
                        price = 35;
                        stock = juice;
                        break;

                    case 3:
                        price = 50;
                        stock = sandwich;
                        break;
                    
                }
            }
            case 3:
                scanf("%d %d", &code, &quantity);

                switch (code)
                {
                    case 1:
                        stock = water;
                        break;

                    case 2:
                        stock = juice;
                        break;

                    case 3:
                        stock = sandwich;
                        break;

                    default:
                        stock = -1;
                }

                if (stock == -1)
                {
                    printf("INVALID PRODUCT\n");
                }
                else if (quantity <= 0)
                {
                    printf("INVALID QUANTITY\n");
                }
                else if (stock + quantity > 20)
                {
                    printf("STOCK LIMIT EXCEEDED\n");
                }
                else
                {
                    if (code == 1)
                        water += quantity;
                    else if (code == 2)
                        juice += quantity;
                    else
                        sandwich += quantity;

                    printf("RESTOCK SUCCESS\n");
                }
                break;

        }
