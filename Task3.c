#include <stdio.h>
// Task3.
int main() {
    int choice,scoop;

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
	printf("how many scoops do you want: (1,2,3)\n.");
	scanf("%d", &scoop);
	if (scoop ==1){
		printf("Your Total bill is $2.00\n");
	}
	else if(scoop ==2){
		printf("Your Total bill for 2 scoops is $3.50\n");
	}
	else if(scoop ==3){
		printf("Your Total bill for 3 scoops is $4.50\n");
	}
	else {
		printf("Thank you");
	}
    return 0;
}

