#include <stdio.h>

int main() {
    int pizzas;
    int totalCost = 0;
    printf("How many pizzas would you like? (1, 2, or 3): ");
    scanf("%d", &pizzas);
    
    if (pizzas == 1) {
        totalCost = 8;
    } else if (pizzas == 2) {
        totalCost = 15;
    } else if (pizzas == 3) {
        totalCost = 21;
    } else {
        printf("Invalid input. Please enter 1, 2, or 3.\n");
        return 1;
    }

    printf("You ordered %d pizza(s). Total cost: $%d\n", pizzas, totalCost);

    return 0;
}

