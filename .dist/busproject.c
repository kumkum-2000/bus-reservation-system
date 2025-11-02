#include <stdio.h>

int main()
 {
    int choice;
    char username[30];
    char password[30];

    printf("BUS RESERVATION SYSTEM\n");
    printf("1.Login\n");
    printf("2.Exit\n");
    printf("Please enter your choice:");
    
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Please enter username:");
            scanf("%s",username);
            printf("Please enter password:");
            scanf("%s",password);

            
            if (strcmp(username,"KUMKUM")==0&& strcmp(password,"12345") == 0)
             {
                printf("Login successful Welcome,%s!\n",username);
                printf("== USER MENU ==\n");
                printf("1.Book a Ticket\n");
                printf("2.Cancel a Ticket\n");
                printf("3.Check Bus Status\n");
                printf("4.Logout\n");
                printf("Enter your choice: ");
                int userChoice;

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
                        printf("You have logged out\n");
                        break;
                       
                }
            } else
             {
                printf("Invalid username or password!\n");
            }
            break;

        case 2:
            printf("Thank you for using the Bus Reservation System\n");
            break;

        
    }

 return 0;
}