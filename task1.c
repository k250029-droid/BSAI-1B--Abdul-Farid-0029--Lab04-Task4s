#include <stdio.h>
// Task1.
int main() {
    int choice;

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

    return 0;
}

