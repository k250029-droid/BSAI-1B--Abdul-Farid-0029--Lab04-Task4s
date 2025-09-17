	#include <stdio.h>
// Task8.
int main() {
    int choice,scoop,cone,sprinkles,day,age;
    float Total=0.0;

    printf("Which flavour do you want to choose:\n");
    printf("1. Vanilla\n");
    printf("2. Chocolate\n");
    printf("3. Strawberry\n");
    printf("Enter the number of your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Your flavour is Vanilla.\n");
            break;
        case 2:
            printf("Your flavour is Chocolate.\n");
            break;
        case 3:
            printf("Your flavour is Strawberry.\n");
            break;
        default:
            printf("Invalid flavor.\n");
            return 0;
    }
    printf("If you order three scoops of ice cream and you order waffle cone your topping is free\n ");
  
	
	printf("how many scoops do you want: (1,2,3)\n.");
	scanf("%d", &scoop);
	if (scoop ==1){
		printf("1 scoop is for $2.00\n");
		Total= 2.00;
	}
	else if(scoop ==2){
		printf("The price for 2 scoops is $3.50\n");
		Total= 3.50;
	}
	else if(scoop ==3){
		printf("The price for 3 scoops is $4.50\n");
		Total= 4.50;
	}
	else {
		printf("Invalid scoop choice\n");
	}
	printf("which type of cone do you want:\n");
	printf("Regular cone:$0.50\n");
	printf("Waffle cone:$1.00\n");
	printf("press 1 or 2 respectively for selecting your preffered cone type\n");
	scanf("%d", &cone);
	if (cone  ==1){
		Total += 0.50;
	}
	else if (cone == 2) {
        Total += 1.00;
    }
    else{
    	printf("Invalid cone type\n");
	}
	
	printf("Do you want to add sprinkles?\n");
	printf("Type 1 to add sprinkles\n");
	scanf("%d", &sprinkles);
	if (sprinkles == 1){
		Total += 0.75;
		printf("Sprinkles added!\n");
	}
	else {
		printf("OK\n\t Thank you\n ");
	}
		printf("Your Total bill is $%.2f: \n", Total);

		  if (scoop == 3 && cone == 2){
    	Total=Total-0.75;
    	printf("The price for toppings is reduced\n");
	}
	else{
		printf("No worries\n");
	}
		printf("Your new total is %.3f\n",Total);
	
    return 0;
}
	

