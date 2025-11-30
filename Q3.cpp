#include <stdio.h>
#include <string.h>

typedef struct {
    int d,m,y;
}DATE;

typedef struct {
    int flight_number;
    char dep[20];
    char dest[20];
    DATE date;
    int available_seats;
}flight;


void bookflight(flight flights[], int flight_count);
void flightdetails(flight flights[], int flight_count);

int main() {
    flight flights[100];
    int flight_count = 0;
    
    
    flights[0].flight_number = 101;
    strcpy(flights[0].dep, "Lahore");
    strcpy(flights[0].dest, "Karachi");
    flights[0].date.d = 29;
    flights[0].date.m = 11;
    flights[0].date.y = 2025;
    flights[0].available_seats = 100;

    flights[1].flight_number = 202;
    strcpy(flights[1].dep, "Islamabad");
    strcpy(flights[1].dest, "Dubai");
    flights[1].date.d = 5;
    flights[1].date.m = 12;
    flights[1].date.y = 2025;
    flights[1].available_seats = 100;

    flight_count = 2;

    int n;
    do {
        printf("\n1. Book a flight\n2. Get flight details\n3. Exit\nYour choice: ");
        scanf("%d", &n);

        switch (n) {
            case 1:
                bookflight(flights, flight_count);
                break;
            case 2:
                flightdetails(flights, flight_count);
                break;
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid command.\n");
        }

    } while (n != 3);
    return 0;
}

void bookflight(flight flights[], int flight_count) {
    int fn;
    printf("Enter flight number to book: ");
    scanf("%d", &fn);
    
	for (int i = 0; i < flight_count; i++) {
        if (flights[i].flight_number == fn) {
            if (flights[i].available_seats > 0) {
                flights[i].available_seats--;
                printf("Seat booked! Remaining seats: %d\n", flights[i].available_seats);
            } else {
                printf("No seats left on this flight.\n");
            }
            return;
        }
    }

    printf("Flight not found.\n");
}

void flightdetails(flight flights[], int flight_count) {
    int fn;
    printf("Enter flight number to show details: ");
    scanf("%d", &fn);

    for (int i = 0; i < flight_count; i++) {
        if (flights[i].flight_number == fn) {
            printf("\nFlight Number: %d\n", flights[i].flight_number);
            printf("Departure: %s\n", flights[i].dep);
            printf("Destination: %s\n", flights[i].dest);
            printf("Date: %d-%d-%d\n", flights[i].date.d, flights[i].date.m, flights[i].date.y);
            printf("Available Seats: %d\n", flights[i].available_seats);
            return;
        }
    }

    printf("Flight not found.\n");
}

