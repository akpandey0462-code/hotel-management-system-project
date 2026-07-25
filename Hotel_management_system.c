#include <stdio.h>
#include <string.h>

struct customer
{
    char name[30];
    char phone_no[20];
    char adhaar_no[20];
    char address[100];
};

int main()
{
    struct customer c;
    int customeradded = 0;
    int b;

    printf("------------------------------\n");
    printf(" Welcome to The Sunrise Hotel\n");
    printf("------------------------------\n");
    printf("What do you want to do?\n");
    printf("1. Add customer details\n");
    printf("2. Search customer\n");
    scanf("%d", &b);

    switch (b)
    {
    case 1:

        printf("\nEnter your name: ");
        scanf("%s", c.name);

        printf("\nEnter your phone number: ");
        scanf("%s", c.phone_no);

        printf("\nEnter your Aadhaar number: ");
        scanf("%s", c.adhaar_no);

        printf("\nEnter your address: ");
        scanf("%s", c.address);

        customeradded = 1;

        printf("\nCustomer details added successfully.\n");

        break;

    case 2:
    {
        if (customeradded == 0)
        {
            printf("No customer record found.\n");
            break;
        }

        char searchPhone[20];

        printf("Enter phone number to search: ");
        scanf("%s", searchPhone);

        if (strcmp(searchPhone, c.phone_no) == 0)
        {
            printf("\nCustomer Found\n");
            printf("Name    : %s\n", c.name);
            printf("Phone   : %s\n", c.phone_no);
            printf("Aadhaar : %s\n", c.adhaar_no);
            printf("Address : %s\n", c.address);
        }
        else
        {
            printf("Customer not found.\n");
        }

        break;
    }

    default:
        printf("Invalid choice.\n");
    }

    int option, i, a;
    int roomNo;
    char phone[20];

    printf("\nHow may I help you sir/madam!!\n");
    printf("1. Book the room\n");
    printf("2. Check out the room\n");
    scanf("%d", &option);

    switch (option)
    {
    case 1:

        printf("\nChoose Room Type\n");
        printf("1. Single Room \n");
        printf("2. Double Room \n");
        printf("3. Deluxe Room \n");
        printf("4. Suite Room \n");

        scanf("%d", &i);

        switch (i)
        {
        case 1:
            printf("The price for single room  = Rs.4000\n");
            break;

        case 2:
            printf("The price for double room  = Rs.6000\n");
            break;

        case 3:
            printf("The price for delux room  = Rs.10000\n");
            break;

        case 4:
            printf("The price for suite room  = Rs.12000\n");
            break;

        default:
            printf("Invalid room choice.\n");
            return 0;
        }

        printf("Do you want to confirm your booking \n");
        printf("1. Yes\n");
        printf("2. No\n");
        scanf("%d", &a);

        if (a == 1)
        {
            printf("Booking Confirmed.\n");
            printf("Collect your room key from the reception.\n");
        }
        else
        {
            printf("Booking Cancelled.\n");
        }

        break;

    case 2:

        printf("Enter Room Number: ");
        scanf("%d", &roomNo);

        printf("Enter Phone Number: ");
        scanf("%s", phone);

        printf("Checkout Successful.\n");
        printf("Thank you! Visit Again.\n");

        break;

    default:
        printf("Invalid Option.\n");
    }

    return 0;
}