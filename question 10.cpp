#include <stdio.h>

int main() {
		
	{
    int pizza;
    int Cost = 0;
    int choice;
    float total;
    printf("which pizza  you want? (1(SMALL), 2(MEDIUM), or 3(LARGE)): ");
    scanf("%d", &pizza);
    //SUPPOSE small pizza price $8,medium$15 and large$21
    
    if (pizza == 1) {
        total = 8.99;
    } else if (pizza == 2) {
        total = 15.99;
    } else if (pizza == 3) {
        total = 21.99;
    } else {
        printf("Invalid input. Please enter 1, 2, or 3.\n");
        return 1;
    }

    printf("You ordered %f pizza. total : $%f\n", pizza, total);
   


    printf("Choose Crust:\n1) Regular\n2) Thin\n3) Stuffed\n");

    scanf("%d", &choice); 

    switch (choice) {
        case 1:
            printf("You chose Regular\nTotal: %f\n", total);
            break;
        case 2:
            total += 1;
            printf("You chose Thin\nTotal: %f\n", total);
            break;
        case 3:
            total += 2;
            printf("You chose Stuffed\nTotal: %f\n", total);
            break;
        default:
            printf("Invalid choice\n");
            break;
    }
    //TASK5
char cheese;
printf("\nIf you want extra cheese press Y otherwise press N");
scanf(" %c", &cheese);
if(cheese=='Y'){
	total=total+1.50;
}else{
	total=total+0;
}
printf("\ntotal cost=%f" ,total);

// TASK 6
int time;
float discount_price = 0.0;
float final_total = 0.0;

printf("Enter current time (0-23):\n");
scanf("%d", &time);

if (time >= 11 && time <= 14) {
    discount_price = total * 0.10;
    final_total = total - discount_price;

    printf("Congrats! you got 10%% discount.\n");
    printf("Your discount amount is: %.2f\n", discount_price);
    printf("Final total: %.2f\n", final_total);
} else {
    printf("No discount applied.\n");
    final_total = total;  // ? Set final_total when no discount
    printf("Final total: %.2f\n", final_total);
}
//TASK 7
char student;
printf("Do you have student ID (Y/N): ");
scanf(" %c", &student);  

if (student == 'Y' || student == 'y') {
    final_total -= 2.00;
    printf("Student discount applied: -$2.00\n");
}

if (final_total < 0) {
    final_total = 0;
}

printf("Final total cost: $%.2f\n", final_total);
//TASK 8
	
   int pizzas;
   printf("How many pizzas do you want(1,2,3)?");
   scanf("%d",&pizzas);
   if (pizzas == 3 && choice==3) {
    printf("You get free garlic bread!\n");
}
//TASK9
int method;
printf("\nChoose delivery method:\n1. pickup\n2. delivery\n");
printf("Enter your choice (1 or 2): ");
scanf("%d", &method);
printf("You entered: %d\n", method);
if (method == 2) {
    final_total += 3.00;
    printf("Delivery selected. Delivery charge of $3.00 added.\n");
} else if (method == 1) {
    printf("Pickup selected. No extra charge.\n");
} else {
    printf("Invalid choice. Assuming Pickup. No extra charge.\n");
}

printf("Final total after delivery/pickup: $%.2f\n", final_total);
//task10
printf("your final total receipt is:$%.2f\n",final_total);}
return 0;
}


