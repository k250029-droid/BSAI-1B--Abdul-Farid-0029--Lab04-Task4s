#include <stdio.h>
// Task2.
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
	printf("The price for one scoop is: $2.00\n How many scoops do yo want?\n");
	scanf("%d", &scoop);
	if(scoop ==1){
		printf("your total is: $2.00\n");
	}
	else{
		printf("\"Please see our multi-scoop offers");
	}
    return 0;
}
