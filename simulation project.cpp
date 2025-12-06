#include <stdio.h>

#define SEATS 20   

int main() {
    int bus[SEATS] = {0};
    int choice, seat;

    while(1) {
        printf("\n===== BUS RESERVATION SYSTEM =====\n");
        printf("1. View Seat Status\n");
        printf("2. Book a Seat\n");
        printf("3. Cancel a Booking\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nSeat Status (0=Available, 1=Booked):\n");
                for(int i = 0; i < SEATS; i++) {
                    printf("Seat %2d : %d\n", i+1, bus[i]);
                }
                break;

            case 2:
                printf("Enter seat number to book (1-20): ");
                scanf("%d", &seat);

                if(seat < 1 || seat > SEATS) {
                    printf("Invalid seat number! Try again.\n");
                }
                else if(bus[seat-1] == 1) {
                    printf("Seat already booked! Choose another seat.\n");
                }
                else {
                    bus[seat-1] = 1;
                    printf("Seat %d successfully booked!\n", seat);
                }
                break;

            case 3:
                printf("Enter seat number to cancel (1-20): ");
                scanf("%d", &seat);

                if(seat < 1 || seat > SEATS) {
                    printf("Invalid seat number! Try again.\n");
                }
                else if(bus[seat-1] == 0) {
                    printf("Seat is not booked yet!\n");
                }
                else {
                    bus[seat-1] = 0;
                    printf("Seat %d booking cancelled successfully!\n", seat);
                }
                break;

            case 4:
                printf("Thank you for using Bus Reservation System!\n");
                return 0;

            default:
                printf("Invalid choice! Please enter 1-4\n");
        }
    }
}

