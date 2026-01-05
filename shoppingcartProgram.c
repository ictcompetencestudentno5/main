#include <stdio.h>
#include <string.h>

int main() {
    char foods[][10] = {
        "pizza",
        "burger",
        "fries",
        "chicken"
    };

    float prices[] = {
        1.00,   // pizza
        2.00,   // burger
        3.99,   // fries
        4.00    // chicken
    };

    // show menu
    printf("MENU\n");
    printf("1. pizza   - $1.00\n");
    printf("2. burger  - $2.00\n");
    printf("3. fries   - $3.99\n");
    printf("4. chicken - $4.00\n\n");

    char item[10];
    int quantity = 0;
    float total = 0.0f;
    char currency = '$';
    char accept = '\0';

    // get item
    printf("What item would you like to buy: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) - 1] = '\0';

    // find item index
    int foundIndex = -1;
    for (int i = 0; i < 4; i++) {
        if (strcmp(item, foods[i]) == 0) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex == -1) {
        printf("Item not found.\n");
        return 0;
    }

    // get quantity
    printf("How many would you like: ");
    scanf("%d", &quantity);

    // calculate total
    total = prices[foundIndex] * quantity;

    // summary
    printf("\nYou have bought %d %s(s)\n", quantity, foods[foundIndex]);
    printf("The total is: %c%.2f\n", currency, total);

    // confirm
    printf("Confirm purchase? (y/n): ");
    scanf(" %c", &accept);

    if (accept == 'y' || accept == 'Y') {
        printf("Purchase successful!\n");
    } else {
        printf("Purchase cancelled.\n");
    }

    return 0;
}
