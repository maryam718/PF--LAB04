#include <stdio.h>

int main() {
    int choice;
    float total = 0;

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

//TASK 6
int time;
float discount_price=0;
float final_total= total-discount_price;
printf("Enter current time (0-23):\n");
scanf("%d",&time);
if(time>=11 && time<=14)
{
	discount_price= total*0.10;
	printf(" you got 10%% discount.\n");
	printf("\nYour total cost is: %.2f",final_total);
	printf("discount total: %.2f\n",discount_price );
}else{
 printf("final total: $%.2f\n",final_total);
}
return 0;
}
