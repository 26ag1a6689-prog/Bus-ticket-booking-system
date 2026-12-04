#include <stdio.h>

int main()
{
    int choice, tickets;
    int bus_no;
    float price, total;
    char name[50];

    printf("================================\n");
    printf("     BUS TICKET BOOKING SYSTEM\n");
    printf("================================\n");

    printf("\nEnter Passenger Name: ");
    scanf(" %[^\n]", name);

    printf("\nAvailable Buses:\n");
    printf("1. Hyderabad to Vijayawada - Rs.500\n");
    printf("2. Hyderabad to Bangalore  - Rs.800\n");
    printf("3. Hyderabad to Chennai    - Rs.900\n");

    printf("\nEnter Bus Number (1-3): ");
    scanf("%d", &bus_no);

    switch(bus_no)
    {
        case 1:
            price = 500;
            printf("\nSelected: Hyderabad to Vijayawada\n");
            break;

        case 2:
            price = 800;
            printf("\nSelected: Hyderabad to Bangalore\n");
            break;

        case 3:
            price = 900;
            printf("\nSelected: Hyderabad to Chennai\n");
            break;

        default:
            printf("\nInvalid Bus Number!\n");
            return 0;
    }

    printf("\nEnter Number of Tickets: ");
    scanf("%d", &tickets);

    if(tickets <= 0)
    {
        printf("\nInvalid Number of Tickets!\n");
        return 0;
    }

    total = price * tickets;

    printf("\n========== BOOKING DETAILS ==========\n");
    printf("Passenger Name : %s\n", name);
    printf("Bus Number     : %d\n", bus_no);
    printf("Ticket Price   : Rs.%.2f\n", price);
    printf("Tickets Booked : %d\n", tickets);
    printf("-------------------------------------\n");
    printf("Total Amount   : Rs.%.2f\n", total);
    printf("-------------------------------------\n");
    printf("Booking Successful!\n");
    printf("Thank You for Booking!\n");

    return 0;
}
