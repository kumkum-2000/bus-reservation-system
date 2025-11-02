#include <stdio.h>
#include <string.h>

int main()
 {
    char usernames[10][30], passwords[10][30];
    int userCount = 0;
    int choice;

    printf("******** BUS RESERVATION SYSTEM ********\n");

    do {
        printf("\n1. Register\n");
        printf("2. Login\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (userCount < 10) {
                printf("Enter new username:");
                scanf("%s", usernames[userCount]);
                printf("Enter new password:");
                scanf("%s", passwords[userCount]);
                printf("Registration successful!\n");
                userCount++;
            } else {
                printf("Cannot register more users\n");
            }

        } else if (choice == 2) {
            char username[30], password[30];
            int found = 0;

            printf("Enter username:");
            scanf("%s",username);
            printf("Enter password:");
            scanf("%s",password);

            for (int i = 0;i< userCount; i++) 
            {
                if (strcmp(username, usernames[i]) == 0 && strcmp(password, passwords[i]) == 0) 
                {
                    found =1;
                    printf("\nLogin successful! Welcome, %s!\n", username);
                    int userChoice;
                    do {
                        printf("\n1. Book Ticket\n");
                        printf("2. Cancel Ticket\n");
                        printf("3. Check Bus Status\n");
                        printf("4. Logout\n");
                        printf("Enter your choice:");
                        scanf("%d",&userChoice);

                        switch (userChoice)
                         {
                            case 1:
                                printf("Ticket booked successfully!\n");
                                break;
                            case 2:
                                printf("Ticket cancelled successfully!\n");
                                break;
                            case 3:
                                printf("Bus status: On Time\n");
                                break;
                            case 4:
                                printf("Logged out successfully\n");
                                break;
                            default:
                                printf("Invalid choice! Try again\n");
                        }
                    } while (userChoice!=4);
                    break;
                }
            }
            if (!found) {
                printf("Invalid username or password!\n");
            }

        } else if (choice==3)
         {
            printf("Thank you for using the Bus Reservation System Goodbye!\n");
        } else {
            printf("Invalid choice! Please try again\n");
        }

    } while (choice != 3);

  return 0;
}