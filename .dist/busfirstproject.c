#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char reg_user_id[20];
char user_id[20];
char password[20];
char reg_password[20];
char reg_password[20];
char reg_password_cnfrm[20];
char first_name[20], last_name[20];
int flag = 0;
int j = 3;
int cancel101 = 0, cancel102 = 0, cancel103 = 0, cancel104 = 0;
int cancel105 = 0, cancel106 = 0, cancel107 = 0, cancel108 = 0;
int no_seats101, no_seats102, no_seats103, no_seats104;
int no_seats105, no_seats106, no_seats107, no_seats108;
int counter=0;
int bnum;
void bus_reg_info()
{
    printf("\n**BUS RESERVATION SYSTEM\n");
    printf("\n");
    printf("===Sign Up===\n");
    printf("\n");
    printf("Enter Your First Name: ");
    scanf(" %[^\n]", &first_name);
    printf("Enter Your Last Name: ");
    scanf(" %[^\n]", &last_name);
    printf("Enter user id: ");
    scanf(" %[^\n]", &reg_user_id);
    printf("Enter password: ");
    scanf("%s", &reg_password);
    printf("Confirm password: ");
    scanf("%s", &reg_password_cnfrm);
    if (strcmp(reg_password, reg_password_cnfrm) == 0)
    {
        printf("\nSign Up Successful. Welcome !");
    }
    else
    {
        printf("Password Not Matched");
        for (int i = 0; i < 3; i++)
        {
            printf("===Sign Up===\n");
            printf("\n");
            printf("Enter Your First Name: ");
            scanf(" %[^\n]", &first_name);
            printf("Enter Your Last Name: ");
            scanf(" %[^\n]", &last_name);
            printf("Enter user id: ");
            scanf(" %[^\n]", &reg_user_id);
            printf("Enter password: ");
            scanf("%s", &reg_password);
            printf("Confirm password: ");
            scanf("%s", &reg_password_cnfrm);
            if (strcmp(reg_password, reg_password_cnfrm) == 0)
            {
                printf("\nSign Up successful. Welcome\n", first_name, last_name);
                flag = 1;
                if (flag == 1)
                {
                    break;
                }
            }
            else
                printf("You have %d attempt left.\n", --j);
            if (j == 0)
            {
                exit(0);
            }
        }
    }

    printf("\n");
}
int bus_login_info()
{
    int option;
    int counter = 0;
    printf("1. Login.");
    printf("\n2. Exit.");
    printf("\nEnter your choice: ");
    scanf("%d", &option);
    return option;
}
void bus_login()
{
    printf("Please enter user id: ");
    scanf(" %[^\n]", &user_id);
    for (int i = 0; i < strlen(user_id); i++)
    {
        for (char j = '0'; j <= '9'; j++)
        {
            if (user_id[i] == j)
            {
                counter++;
            }
            
        }
        
    }
    if (counter>0)
    {
        printf("Your user id shouldnot contain string. Please register again.");
        bus_reg_info();
    }
    else{
    printf("Please enter password: ");
    scanf(" %s", &password);
    if (strcmp(user_id, reg_user_id) == 0 && strcmp(password, reg_password) == 0)
    {
        printf("\nLogin successful. Welcome,\n", first_name, last_name);
    }
    else
    {
        printf("Invalid user id or password.");
        for (int i = 0; i < 3; i++)
        {
            printf("\nPlease enter user id: ");
            scanf(" %[^\n]", user_id);
            printf("Please enter password: ");
            scanf(" %s", password);
            if (strcmp(user_id, reg_user_id) == 0 && strcmp(password, reg_password) == 0)
            {
                printf("\nLogin successful. Welcome\n", first_name, last_name);
                flag = 1;
                if (flag == 1)
                {
                    break;
                }
            }
            else
                printf("You have %d attempt left.\n", --j);
            if (j == 0)
            {
                exit(0);
            }
        }
    }
}
}
int user_menu()
{
    int choice;
    printf("=== User Menu ===\n");
    printf("Book a Ticket.");
    printf("\n. Cancel a Ticket.");
    printf("\n. Check Bus Status.");
    printf("\n. Logout.");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    return choice;
}
int booking_ticket();
void canceling_ticket();
void bus_status_ticket();
void bus_menu()
{
    printf("\n Delhi to Uttarakhand.");
    printf("\n Delhi to Uttarakhand.");
    printf("\n Delhi to Bihar.");
    printf("\n Delhi to Bihar.");
    printf("\n Delhi to Haryana.");
    printf("\n Delhi to Haryana.");
    printf("\n Delhi to Rajasthan.");
    printf("\n Delhi to Rajasthan.");
}
int bus_type_ticket()
{
    int bus_type;
    printf("\n=== Bus Type ===\n");
    printf("\n. AC Bus.");
    printf("\n. Non-AC Bus.");
    printf("\nEnter your choice: ");
    scanf("%d", &bus_type);
    return bus_type;
}

int main()
{
    bus_reg_info();
    int option = bus_login_info();
    if (option == 1)
    {
        bus_login();
        printf("\n");
        while (1)
        {
            printf("\n");
            int choice = user_menu();

            printf("\n");

            if (choice == 1)
            {
                bus_menu();
                printf("\n");
                booking_ticket();
            }
            else if (choice == 2)
            {
                bus_menu();
                printf("\n");
                canceling_ticket();
            }
            else if (choice == 3)
            {
                bus_menu();
                printf("\n");
                bus_status_ticket();
            }
            else if (choice == 4)
            {
                printf("Login Back Again !");
                exit(0);
            }
            else
            {
                printf("\nPlease Select Correct Option..");
            }
        }
    }
}
int booking_ticket()
{

    printf("Booking Ticket.");
    int choice_bus = bus_type_ticket();
    if (choice_bus == 1)
    {
        printf("\nEnter Bus Number: ");
        scanf(" %d", &bnum);
        if (bnum == 102)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats102);
            printf("\n");
            if (no_seats102 > 50 || no_seats102 < 0)
            {
                printf("Sorry, Bus has 50 Seats Only !n");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\nBooking Successful ! %d seats booked on Bus number %d.\n", no_seats102, bnum);
            }
        }
        else if (bnum == 104)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats104);
            printf("\n");
            if (no_seats104 > 50 || no_seats104 < 0)
            {
                printf("\nSorry, Bus has 50 Seats Only");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\n Booking Successful ! %d seats booked on Bus number\n", no_seats104, bnum);
            }
        }
        else if (bnum == 106)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats106);
            printf("\n");
            if (no_seats106 > 50 || no_seats106 < 0)
            {
                printf("Sorry, Bus has 50 Seats Only");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\nBooking Successful ! %d seats booked on Bus number %d\n", no_seats106, bnum);
            }
        }
        else if (bnum == 108)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats108);
            printf("\n");
            if (no_seats108 > 50 || no_seats108 < 0)
            {
                printf("Sorry, Bus has 50 Seats Only");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\nBooking Successful ! %d seats booked on Bus number %d\n", no_seats108, bnum);
            }
        }
        else
        {
            printf("Sorry, Bus not available !");
            printf("\n");
            booking_ticket();
        }
    }
    else if (choice_bus == 2)
    {
        printf("\nEnter Bus Number: ");
        scanf("%d", &bnum);
        if (bnum == 101)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats101);
            printf("\n");
            if (no_seats101 > 50 || no_seats101 < 0)
            {
                printf("Sorry, Bus has 50 Seats Only !");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\nBooking Successful ! %d seats booked on Bus number %d.\n", no_seats101, bnum);
            }
        }
        else if (bnum == 103)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats103);
            printf("\n");
            if (no_seats103 > 50 || no_seats103 < 0)
            {
                printf("Sorry, Bus has 50 Seats Only");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\n Booking Successful ! %d seats booked on Bus number %d\n", no_seats103, bnum);
            }
        }
        else if (bnum == 105)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats105);
            printf("\n");
            if (no_seats105 > 50 || no_seats105 < 0)
            {
                printf("\nSorry, Bus has 50 Seats Only !");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\nBooking Successful ! %d seats booked on Bus number\n", no_seats105, bnum);
            }
        }
        else if (bnum == 107)
        {
            printf("Enter Number of Seats(MAX : 50): ");
            scanf("%d", &no_seats107);
            printf("\n");
            if (no_seats107 > 50 || no_seats107 < 0)
            {
                printf("Sorry, Bus has 50 Seats Only !");
                printf("\n");
                booking_ticket();
            }
            else
            {
                printf("\n");
                printf("\nBooking Successful ! %d seats booked on Bus number %d\n", no_seats107, bnum);
            }
        }
        else
        {
            printf("Sorry, Bus not available !");
            printf("\n");
            booking_ticket();
        }
    }
    else
    {
        printf("Please Enter a valid Bus Number.");
        printf("\n");
        booking_ticket();
    }
}

void canceling_ticket()
{
    int bnum;
    int choice_bus = bus_type_ticket();
    if (choice_bus == 1)
    {
        printf("\nEnter Bus Number: ");
        scanf("%d", &bnum);
        if (bnum == 102)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel102);
            if (cancel102 != 0 && cancel102 <= no_seats102)
            {
                printf("\nCancellation Successful ! %d seats canceled on Bus Number %d\n", cancel102, bnum);
            }
            else
            {
                printf("\nSorry, You have not booked that much seat !\n");
            }
        }
        else if (bnum == 104)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel104);
            if (cancel104 != 0 && cancel104 <= no_seats104)
            {
                printf("\n Cancellation Successful ! %d seats canceled on Bus Number %d\n", cancel104, bnum);
            }
            else
            {
                printf("\nSorry, You have not booked that much seat !\n");
            }
        }
        else if (bnum == 106)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel106);
            if (cancel106 != 0 && cancel106 <= no_seats106)
            {
                printf("\nCancellation Successful ! %d seats canceled on Bus Number %d\n", cancel106, bnum);
            }
            else
            {
                printf("\n Sorry, You have not booked that much seat !\n");
            }
        }
        else if (bnum == 108)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel108);
            if (cancel108 != 0 && cancel108 <= no_seats108)
            {
                printf("\nCancellation Successful ! %d seats canceled on Bus Number %d\n", cancel108, bnum);
            }
            else
            {
                printf("\n Sorry, You have not booked that much seat !\n");
            }
        }
        else
        {
            printf("\nInvalid Bus Number !");
            canceling_ticket();
        }
    }
    else if (choice_bus == 2)
    {
        printf("\nEnter Bus Number: ");
        scanf("%d", &bnum);
        if (bnum == 101)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel101);
            if (cancel101 != 0 && cancel101 <= no_seats101)
            {
                printf("\nCancellation Successful ! %d seats canceled on Bus Number\n", cancel101, bnum);
            }
            else
            {
                printf("\n Sorry, You have not booked that much seat \n");
            }
        }
        else if (bnum == 103)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel103);
            if (cancel103 != 0 && cancel103 <= no_seats103)
            {
                printf("\n Cancellation Successful ! %d seats canceled on Bus Number\n", cancel103, bnum);
            }
            else
            {
                printf("\n Sorry, You have not booked that much seat !\n");
            }
        }
        else if (bnum == 105)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel105);
            if (cancel105 != 0 && cancel105 <= no_seats105)
            {
                printf("\n Cancellation Successful ! %d seats canceled on Bus Number\n", cancel105, bnum);
            }
            else
            {
                printf("\nSorry, You have not booked that much seat\n");
            }
        }
        else if (bnum == 107)
        {
            printf("Enter Number of seats to cancel: ");
            scanf("%d", &cancel107);
            if (cancel107 != 0 && cancel107 <= no_seats107)
            {
                printf("\n Cancellation Successful ! %d seats canceled on Bus Number\n", cancel107, bnum);
            }
            else
            {
                printf("\nSorry, You have not booked that much seat !\n");
            }
        }
        else
        {
            printf("\n Invalid Bus Number !");
            canceling_ticket();
        }
    }

    else
    {
        printf("Please Enter a valid Bus Number.\n");
        printf("\n");
        canceling_ticket();
    }
}
void bus_status_ticket()
{
    printf("\nPlease enter Bus Number: ");
    scanf("%d", &bnum);
    if (bnum == 101)
    {
        printf("Bus Number:  %d", bnum);
        printf("\nSource city: Delhi");
        printf("\nDestination City:  Uttarakhand");
        printf("\nTotal Seats:");
        printf("\nAvailable seats:", 50 - no_seats101 + cancel101);
        printf("\nBooked Seats:", no_seats101 - cancel101);
        printf("\nFare per person:");
        printf("\nYour total fare:%d", 500 * (no_seats101 - cancel101));
    }
    else if (bnum == 103)
    {
        printf("Bus Number:", bnum);
        printf("\nSource city: Delhi");
        printf("\nDestination City:Bihar");
        printf("\nTotal Seats:");
        printf("\nAvailable Seats: %d", 50 - no_seats103 + cancel103);
        printf("\nBooked Seats:", no_seats103 - cancel103);
        printf("\nFare per person:");
        printf("\nYour total fare:", 500 * (no_seats103 - cancel103));
    }
    else if (bnum == 105)
    {
        printf("Bus Number: %d", bnum);
        printf("\nSource city:Delhi");
        printf("\nDestination City:Haryana");
        printf("\nTotal Seats:");
        printf("\nAvailable Seats: %d", 50 - no_seats105 + cancel105);
        printf("\nBooked Seats: %d", no_seats105 - cancel105);
        printf("\nFare per person:");
        printf("\nYour total fare: %d", 500 * (no_seats105 - cancel105));
    }
    else if (bnum == 107)
    {
        printf("Bus Number:", bnum);
        printf("\nSource city: Delhi");
        printf("\nDestination City:Rsjasthan");
        printf("\nTotal Seats:");
        printf("\nAvailable Seats:", 50 - no_seats107 + cancel107);
        printf("\nBooked Seats:", no_seats107 - cancel107);
        printf("\nFare per person:");
        printf("\nYour total fare:", 500 * (no_seats107 - cancel107));
    }
    else if (bnum == 102)
    {
        printf("\nBus Number:", bnum);
        printf("\nSource city:Delhi\n");
        printf("\nDestination City:Uttarakhand\n");
        printf("\nTotal Seats:");
        printf("\nAvailable Seats:", 50 - no_seats102 + cancel102);
        printf("\nBooked Seats:", no_seats102 - cancel102);
        printf("\nFare per person:");
        printf("\nYour total fare:", 1000 * (no_seats102 - cancel102));
    }
    else if (bnum == 104)
    {
        printf("\nBus Number:", bnum);
        printf("\nSource city:Delhi\n");
        printf("\nDestination City:Bihar\n");
        printf("\nTotal Seats:");
        printf("\nAvailable Seats:", 50 - no_seats104 + cancel104);
        printf("\nBooked Seats:", no_seats104 - cancel104);
        printf("\nFare per person:");
        printf("\nYour total fare:", 1000 * (no_seats104 - cancel104));
    }
    else if (bnum == 106)
    {
        printf("\nBus Number:", bnum);
        printf("\nSource city:Delhi\n");
        printf("\nDestination City:Harayana\n");
        printf("\nTotal Seats:");
        printf("\nAvailable Seats:", 50 - no_seats106 + cancel106);
        printf("\nBooked Seats:", no_seats106 - cancel106);
        printf("\nFare per person:");
        printf("\nYour total fare:", 1000 * (no_seats106 - cancel106));
    }
    else if (bnum == 108)
    {
        printf("\nBus Number:", bnum);
        printf("\nSource city:Delhi");
        printf("\nDestination City:Rajasthan");
        printf("\nTotal Seats:");
        printf("\nAvailable Seats: ", 50 - no_seats108 + cancel108);
        printf("\nBooked Seats:", no_seats108 - cancel108);
        printf("\nFare per person:");
        printf("\nYour total fare:", 500 * (no_seats108 - cancel108));
    }
    else
    {
        printf("\nInvalid Bus Number.");
    }
}
