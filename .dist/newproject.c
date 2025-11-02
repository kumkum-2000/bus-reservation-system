#include <stdio.h>
#include <string.h>

int main()
{
    char savedUsername[30];
    char savedPassword[30];
    char username[30];
    char password[30];
    int isRegistered = 0;
    int choice;

    while (1)
    {
        printf("\n=== BUS RESERVATION SYSTEM ===\n");
         printf("1.Sign up\n");
        printf("2. Login\n");
        printf("3. Exit\n");
        printf("Please enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (isRegistered)
                {
                    printf("\nYou have already registered! Please login.\n");
                }
                else
                {
                    printf("\n--- SIGN UP ---\n");
                    printf("Enter a username: ");
                    scanf("%s", savedUsername);
                    printf("Enter a password: ");
                    scanf("%s", savedPassword);
                    printf("enter your phone number");
                    printf("\nRegistration successful! You can now log in.\n");
                    isRegistered = 1;
                }
                break;

            case 2: 
                if (!isRegistered)
                {
                    printf("\nNo account found. Please sign up first.\n");
                    break;
                }

                printf("\n--- LOGIN ---\n");
                printf("Enter username:");
                scanf("%s", username);
                printf("Enter password:");
                scanf("%s", password);
                printf("enter your phone number");

                if (strcmp(username, savedUsername) == 0 && strcmp(password, savedPassword) == 0)
                {
                    printf("\nLogin successful! Welcome, %s!\n", username);

                    int userChoice;
                    do
                    {
                        printf("\n== USER MENU ==\n");
                        printf("1. Book a Ticket\n");
                        printf("2. Cancel a Ticket\n");
                        printf("3. Check Bus Status\n");
                        printf("4. Logout\n");
                        printf("Enter your choice: ");
                        scanf("%d", &userChoice);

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
                                printf("You have logged out.\n");
                                break;
                            default:
                                printf("Invalid choice! Please try again.\n");
                                break;
                        }
                    } while (userChoice != 4);
                }
                else
                {
                    printf("Invalid username or password!\n");
                }
                break;

            case 3: 
                printf("\nThank you for using the Bus Reservation System.\n");
                return 0;

            default:
                printf("\nInvalid choice! Please enter 1, 2, or 3.\n");
                break;
        }
    }

   return 0;
}