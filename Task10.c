	#include <stdio.h>
// Task7s.
int main() {
    int choice,scoop,cone,sprinkles,day,age,payment;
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
            break;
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
		
		printf("On weekends there is a 10%% discount\n\tEnter your Total bill\n");
		scanf("%f",&Total);
		 printf("Please enter the day to get 10%% discount (1=Mon ... 7=Sun): ");
		scanf("%d",&day);
		switch(day) {
		case 1:
   		printf("Monday\n");
    	break;
  		case 2:
    	printf("Tuesday\n");
   		break;
 		case 3:
   		printf("Wednesday\n");
    	break;
  		case 4:
    	printf("Thursday\n");
    	break;
  		case 5:
    	printf("Friday\n");
    	break;
  		case 6:
    	printf("Saturday\n");
    	Total=Total*0.90;
    	break;
 		case 7:
   		printf("Sunday\n");
   		Total=Total*0.90;
    	break;
    	default:
    		printf("Invalid day");
    		return 0;
		}

		printf("Your net total is %.3f\n",Total);
		
			printf("Enter your age:\n");
		scanf("%d",&age);
		if (age <= 12){
			printf("CONGRATS! dear costumer you have recieved a discount of $1.00\n");
			Total=Total-1.0;
		}
		else{
			printf("You are above 12 years\n");
		}
		
		  if (scoop == 3 && cone == 2){
    	Total=Total-0.75;
    	printf("The price for toppings is reduced by $0.75\n");
	}
	else{
		printf("No worries\n");
	}
	
		printf("Your net total is %.3f\n",Total);
		
		 printf("Select payment method:\n1. Cash\n2. Card (adds $0.50 fee)\n");
    scanf("%d", &payment);
    if (payment == 2) {
        Total += 0.50;
        printf("Card processing fee added.\n");
    }
	printf("Your final bill is %.3f\n",Total);
	
    return 0;
}
	

		
