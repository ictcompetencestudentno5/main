#include <stdio.h>
#include <string.h>

int main() {
    int money = 5;
    printf("Money %d\n", money);

    printf("Commands:\n");
    printf("shop\n");

    char command[20];

    while (1) {
        printf("\nType a command: ");
        scanf("%19s", command);

        if (strcmp(command, "shop") == 0) {

            printf("--- SHOP ---\n");
            printf("food\n");
            printf("armory\n");
            printf("exit\n");

            printf("Choose category: ");
            scanf("%19s", command);

            /* FOOD */
            if (strcmp(command, "food") == 0) {
                printf("You chose FOOD\n");

                int apple = 2;
                int bread = 5;
                int steak = 10;

                printf("food\n");
                printf("apple: 2\n");
                printf("bread: 5\n");
                printf("steak: 10\n");

                printf("I choose: ");
                scanf("%19s", command);

                if (strcmp(command, "apple") == 0) {
                    if (money >= apple) {
                        money = money - apple;
                        printf("Money: %d\n", money);
                        printf("you bought apple\n");
                    } else {
                        printf("not enough money\n");
                        printf("the vendor kicks you out\n");
                    }
                }
                else if (strcmp(command, "bread") == 0) {
                    if (money >= bread) {
                        money = money - bread;
                        printf("Money: %d\n", money);
                        printf("you bought bread\n");
                    } else {
                        printf("not enough money\n");
                        printf("the vendor kicks you out\n");
                    }
                }
                else if (strcmp(command, "steak") == 0) {
                    if (money >= steak) {
                        money = money - steak;
                        printf("Money: %d\n", money);
                        printf("you bought steak\n");
                    } else {
                        printf("not enough money\n");
                        printf("the vendor kicks you out\n");
                    }
                }
                else {
                    printf("unknown food\n");
                }
            }

            /* ARMORY */
            else if (strcmp(command, "armory") == 0) {
                printf("You chose ARMORY\n");

                int sword = 3;
                int bow = 4;
                int shield = 2;

                printf("armory\n");
                printf("sword: 3\n");
                printf("bow: 4\n");
                printf("shield: 2\n");

                printf("I choose: ");
                scanf("%19s", command);

                if (strcmp(command, "sword") == 0) {
                    if (money >= sword) {
                        money = money - sword;
                        printf("Money: %d\n", money);
                        printf("you bought sword\n");
                    } else {
                        printf("not enough money\n");
                        printf("the blacksmith kicks you out\n");
                    }
                }
                else if (strcmp(command, "bow") == 0) {
                    if (money >= bow) {
                        money = money - bow;
                        printf("Money: %d\n", money);
                        printf("you bought bow\n");
                    } else {
                        printf("not enough money\n");
                        printf("the blacksmith kicks you out\n");
                    }
                }
                else if (strcmp(command, "shield") == 0) {
                    if (money >= shield) {
                        money = money - shield;
                        printf("Money: %d\n", money);
                        printf("you bought shield\n");
                    } else {
                        printf("not enough money\n");
                        printf("the blacksmith kicks you out\n");
                    }
                }
                else {
                    printf("unknown weapon\n");
                }
            }

            else if (strcmp(command, "exit") == 0) {
                printf("Leaving shop...\n");
            }
            else {
                printf("Invalid category.\n");
            }
        }
        else if (strcmp(command, "exit") == 0) {
            printf("Goodbye!\n");
            break;
        }
        else {
            printf("Unknown command.\n");
        }
    }

    return 0;
}
