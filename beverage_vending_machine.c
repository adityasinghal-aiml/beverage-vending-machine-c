#include <stdio.h>
#include <conio.h>

void main()
{
    int menu, quantity;
    int price, total;
    int payment;
    char choice, again;

    do
    {
        price = 0;

        printf("\n\n================================================");
        printf("\n              UP 14 THE CAFE");
        printf("\n           BEVERAGE VENDING SYSTEM");
        printf("\n================================================");

        printf("\n\n1. Water");
        printf("\n2. Tea");
        printf("\n3. Coffee");
        printf("\n4. Milk Shakes");
        printf("\n5. Fresh Juices");
        printf("\n6. Soft Drinks");
        printf("\n7. Exit");

        printf("\n\nPLEASE SELECT CATEGORY: ");
        scanf("%d", &menu);

        switch(menu)
        {
            /* WATER */
            case 1:
                printf("\n\n---------- WATER ----------");
                printf("\na. Simple Water       Rs.25");
                printf("\nb. Mineral Water      Rs.40");
                printf("\nc. Black Water        Rs.150");

                printf("\n\nENTER YOUR CHOICE: ");
                scanf(" %c", &choice);

                switch(choice)
                {
                    case 'a':
                    case 'A':
                        price = 25;
                        printf("\nYOU SELECTED SIMPLE WATER");
                        break;

                    case 'b':
                    case 'B':
                        price = 40;
                        printf("\nYOU SELECTED MINERAL WATER");
                        break;

                    case 'c':
                    case 'C':
                        price = 150;
                        printf("\nYOU SELECTED BLACK WATER");
                        break;

                    default:
                        printf("\nINVALID CHOICE!");
                }
                break;


            /* TEA */
            case 2:
                printf("\n\n---------- TEA ----------");
                printf("\na. Normal Tea       Rs.30");
                printf("\nb. Masala Tea       Rs.50");
                printf("\nc. Butter Tea       Rs.60");
                printf("\nd. Special Tea      Rs.70");

                printf("\n\nENTER YOUR CHOICE: ");
                scanf(" %c", &choice);

                switch(choice)
                {
                    case 'a':
                    case 'A':
                        price = 30;
                        printf("\nYOU SELECTED NORMAL TEA");
                        break;

                    case 'b':
                    case 'B':
                        price = 50;
                        printf("\nYOU SELECTED MASALA TEA");
                        break;

                    case 'c':
                    case 'C':
                        price = 60;
                        printf("\nYOU SELECTED BUTTER TEA");
                        break;

                    case 'd':
                    case 'D':
                        price = 70;
                        printf("\nYOU SELECTED SPECIAL TEA");
                        break;

                    default:
                        printf("\nINVALID CHOICE!");
                }
                break;


            /* COFFEE */
            case 3:
                printf("\n\n---------- COFFEE ----------");
                printf("\na. Hot Coffee                    Rs.80");
                printf("\nb. Cold Coffee                   Rs.100");
                printf("\nc. Cold Coffee With Ice Cream    Rs.150");

                printf("\n\nENTER YOUR CHOICE: ");
                scanf(" %c", &choice);

                switch(choice)
                {
                    case 'a':
                    case 'A':
                        price = 80;
                        printf("\nYOU SELECTED HOT COFFEE");
                        break;

                    case 'b':
                    case 'B':
                        price = 100;
                        printf("\nYOU SELECTED COLD COFFEE");
                        break;

                    case 'c':
                    case 'C':
                        price = 150;
                        printf("\nYOU SELECTED COLD COFFEE WITH ICE CREAM");
                        break;

                    default:
                        printf("\nINVALID CHOICE!");
                }
                break;


            /* MILK SHAKE */
            case 4:
                printf("\n\n---------- MILK SHAKES ----------");
                printf("\na. Mango Milk Shake       Rs.75");
                printf("\nb. Badaam Milk Shake      Rs.90");
                printf("\nc. Chocolate Milk Shake   Rs.120");

                printf("\n\nENTER YOUR CHOICE: ");
                scanf(" %c", &choice);

                switch(choice)
                {
                    case 'a':
                    case 'A':
                        price = 75;
                        printf("\nYOU SELECTED MANGO MILK SHAKE");
                        break;

                    case 'b':
                    case 'B':
                        price = 90;
                        printf("\nYOU SELECTED BADAAM MILK SHAKE");
                        break;

                    case 'c':
                    case 'C':
                        price = 120;
                        printf("\nYOU SELECTED CHOCOLATE MILK SHAKE");
                        break;

                    default:
                        printf("\nINVALID CHOICE!");
                }
                break;


            /* JUICE */
            case 5:
                printf("\n\n---------- FRESH JUICES ----------");
                printf("\na. Orange Juice       Rs.50");
                printf("\nb. Watermelon Juice   Rs.70");
                printf("\nc. Apple Juice        Rs.90");

                printf("\n\nENTER YOUR CHOICE: ");
                scanf(" %c", &choice);

                switch(choice)
                {
                    case 'a':
                    case 'A':
                        price = 50;
                        printf("\nYOU SELECTED ORANGE JUICE");
                        break;

                    case 'b':
                    case 'B':
                        price = 70;
                        printf("\nYOU SELECTED WATERMELON JUICE");
                        break;

                    case 'c':
                    case 'C':
                        price = 90;
                        printf("\nYOU SELECTED APPLE JUICE");
                        break;

                    default:
                        printf("\nINVALID CHOICE!");
                }
                break;


            /* SOFT DRINKS */
            case 6:
                printf("\n\n---------- SOFT DRINKS ----------");
                printf("\na. Thums Up       Rs.60");
                printf("\nb. Limca          Rs.80");
                printf("\nc. Sprite         Rs.70");
                printf("\nd. Fanta          Rs.50");

                printf("\n\nENTER YOUR CHOICE: ");
                scanf(" %c", &choice);

                switch(choice)
                {
                    case 'a':
                    case 'A':
                        price = 60;
                        printf("\nYOU SELECTED THUMS UP");
                        break;

                    case 'b':
                    case 'B':
                        price = 80;
                        printf("\nYOU SELECTED LIMCA");
                        break;

                    case 'c':
                    case 'C':
                        price = 70;
                        printf("\nYOU SELECTED SPRITE");
                        break;

                    case 'd':
                    case 'D':
                        price = 50;
                        printf("\nYOU SELECTED FANTA");
                        break;

                    default:
                        printf("\nINVALID CHOICE!");
                }
                break;


            /* EXIT */
            case 7:
                printf("\n\nTHANK YOU FOR VISITING UP 14 THE CAFE!");
                getch();
                return;


            default:
                printf("\n\nINVALID CATEGORY!");
        }


        /* BILLING */
        if(price > 0)
        {
            printf("\n\nENTER QUANTITY: ");
            scanf("%d", &quantity);

            if(quantity <= 0)
            {
                printf("\nINVALID QUANTITY!");
            }
            else
            {
                total = price * quantity;

                printf("\n\n========================================");
                printf("\n              BILL DETAILS");
                printf("\n========================================");
                printf("\nPRICE PER ITEM : Rs.%d", price);
                printf("\nQUANTITY       : %d", quantity);
                printf("\nTOTAL BILL     : Rs.%d", total);
                printf("\n========================================");


                /* PAYMENT */
                printf("\n\nSELECT PAYMENT METHOD");
                printf("\n1. Cash");
                printf("\n2. UPI");
                printf("\n3. Card");

                printf("\n\nENTER PAYMENT METHOD: ");
                scanf("%d", &payment);

                switch(payment)
                {
                    case 1:
                        printf("\nPAYMENT METHOD : CASH");
                        printf("\nPAYMENT STATUS : SUCCESSFUL");
                        break;

                    case 2:
                        printf("\nPAYMENT METHOD : UPI");
                        printf("\nUPI ID         : demo@upi");
                        printf("\nPAYMENT STATUS : SUCCESSFUL");
                        break;

                    case 3:
                        printf("\nPAYMENT METHOD : CARD");
                        printf("\nPAYMENT STATUS : SUCCESSFUL");
                        break;

                    default:
                        printf("\nINVALID PAYMENT METHOD!");
                        printf("\nPAYMENT STATUS : FAILED");
                }


                /* RECEIPT */
                printf("\n\n========================================");
                printf("\n              FINAL RECEIPT");
                printf("\n========================================");
                printf("\nTOTAL AMOUNT : Rs.%d", total);

                if(payment >= 1 && payment <= 3)
                {
                    printf("\nPAYMENT      : SUCCESSFUL");
                }
                else
                {
                    printf("\nPAYMENT      : FAILED");
                }

                printf("\n----------------------------------------");
                printf("\n       THANK YOU FOR ORDERING!");
                printf("\n        UP 14 THE CAFE");
                printf("\n========================================");
            }
        }

        printf("\n\nDO YOU WANT TO ORDER SOMETHING ELSE?");
        printf("\nENTER Y FOR YES / N FOR NO: ");
        scanf(" %c", &again);

    }
    while(again == 'y' || again == 'Y');

    printf("\n\nTHANK YOU! HAVE A NICE DAY!");

    getch();
}
