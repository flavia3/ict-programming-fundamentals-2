#include <stdio.h> 
#define PRICE 4500

int main(void) {
	int kilograms, cash, cost, change;
	printf("Enter the number of Kilograms: ");
	scanf("%d", &kilograms);
	printf("Enter the cash recieved from customer: ");
	scanf("%d", &cash);
	
	cost = kilograms * PRICE;
	change = cash - cost;
	
	printf("The total cost is %d\n", cost);
	printf("The balance is %d", change);
	
	return 0;	
}
