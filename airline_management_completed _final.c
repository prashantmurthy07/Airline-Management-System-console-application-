#include <stdio.h>
struct flight
{
	int flightID;
	char airlinename[20];
	char source[30];
	char destination[30];
	int totalseats;
	int availableseats;
	float ticketprice;
};
typedef struct
{
    int passengerID;
    char title[5];
    char name[20];
    int age;
    char gender[10];
    char country[30];
    char country_phonenumber[30];
    char email[30];
} passenger;
typedef struct
{
    int bookingID;
    int passengerID;
    int flightID;
    int numberOfTickets;
    float totalAmount;
    int bookingStatus;
} booking;
void displayflights(struct flight f[], int n)
{
	int i;
	for(i=0; i<n; i++){
		printf("\n------------------------------------------\n");
		printf("flight ID = %d\n", f[i].flightID);
		printf("airline name = %s\n", f[i].airlinename);
		printf("source = %s\n", f[i].source);
		printf("destination= %s\n", f[i].destination);
		printf("total seats= %d\n", f[i].totalseats);
		printf("total available seats= %d\n", f[i].availableseats);
		printf("price of ticket is= %.3f\n", f[i].ticketprice);
	}
}
void searchflight(struct flight f[], int n)
{
	int searchID, found =0; 
	printf("enter the ID to be searched: ");
	scanf("%d", &searchID);
	for(int i=0; i<n; i++)
	{
		if (f[i].flightID == searchID)
		{
			printf(" flight found!\n");
			printf(" flightID = %d\n airline name = %s\n source = %s\n destination = %s\n total seats = %d\n price = %.3f\n", f[i].flightID,  f[i].airlinename, f[i].source, f[i].destination, f[i].totalseats, f[i].ticketprice);
			found = 1;
			break;
		}	
	}
	if(found == 0)
		printf("flight not found.");
}
void addflight(struct flight f[], int *n)
{
	if(*n >= 10)
	{
		printf("Maximum flight limit reached.\n");
		return;
	}
	printf("enter the flight ID: ");
	scanf("%d", &f[*n].flightID);
	printf("enter the airline name: ");
	scanf(" %19[^\n]", f[*n].airlinename);
	printf("enter the source: ");
	scanf(" %29[^\n]", f[*n].source);
	printf("enter the destination: ");
	scanf(" %29[^\n]", f[*n].destination);
	printf("enter the number of seats: ");
	scanf("%d", &f[*n].totalseats);
	f[*n].availableseats = f[*n].totalseats;
	printf("enter the price: ");
	scanf("%f", &f[*n].ticketprice);
    (*n)++;
    printf("Flight added successfully!\n");
}
void checkavailability(struct flight f[], int n)
{
	int searchID, found =0; 
	printf("enter the ID to be searched: ");
	scanf("%d", &searchID);
	for(int i=0; i<n; i++)
	{
		if (f[i].flightID == searchID)
		{
			printf(" flight found!\n");
			printf(" flightID = %d\n airline name = %s\n available seats = %d\n price = %.3f\n", f[i].flightID,  f[i].airlinename, f[i].availableseats, f[i].ticketprice);
			found = 1;
			break;
		}	
	}
	if(found == 0)
		printf("flight not found.");
}
void addPassenger(passenger p[], int *Count)
{
    if(*Count >= 800)
    {
        printf("Maximum passenger limit reached.\n");
        return;
    }
    p[*Count].passengerID = 1001 + (*Count);
    printf("Your Passenger ID is: %d\n", p[*Count].passengerID);
    printf("Enter the title(Mr. or Mrs.):\n");
    scanf(" %4[^\n]", p[*Count].title);
    printf("Enter the name:\n");
    scanf(" %19[^\n]", p[*Count].name);
    printf("Enter the age:\n");
    scanf("%d", &p[*Count].age);
    printf("Enter the gender:\n");
    scanf(" %9[^\n]", p[*Count].gender);
    printf("Enter the country:\n");
    scanf(" %29[^\n]", p[*Count].country);
    printf("Enter the country phone number:\n");
    scanf(" %29[^\n]", p[*Count].country_phonenumber);
    printf("Enter the email:\n");
    scanf(" %29[^\n]", p[*Count].email);
    (*Count)++;
    printf("Passenger registered successfully!\n");
}
void displayPassengers(passenger p[], int Count)
{
    if(Count == 0)
    {
        printf("No passengers registered yet.\n");
        return;
    }
    for(int i = 0; i < Count; i++)
    {
        printf("\n------------------------------------------\n");
        printf("Passenger ID: %d\n", p[i].passengerID);
        printf("Title: %s\n", p[i].title);
        printf("Name: %s\n", p[i].name);
        printf("Age: %d\n", p[i].age);
        printf("Gender: %s\n", p[i].gender);
        printf("Country: %s\n", p[i].country);
        printf("Phone number: %s\n", p[i].country_phonenumber);
        printf("Email: %s\n", p[i].email);
    }
}
void bookTicket(struct flight f[], int n, passenger p[], int passengerCount, booking b[], int *bookingCount)
{
    int passengerID, flightID, numberOfTickets;
    int passengerFound = 0, flightFound = 0;
    int passengerIndex = -1, flightIndex = -1;

    if(*bookingCount >= 800)
    {
        printf("Maximum booking limit reached.\n");
        return;
    }
    if(passengerCount == 0)
    {
        printf("No passengers registered. Please add a passenger first.\n");
        return;
    }

    printf("Enter Passenger ID: ");
    scanf("%d", &passengerID);

    for(int i = 0; i < passengerCount; i++)
    {
        if(p[i].passengerID == passengerID)
        {
            passengerFound = 1;
            passengerIndex = i;
            break;
        }
    }

    if(passengerFound == 0)
    {
        printf("Passenger not found. Please register the passenger first.\n");
        return;
    }

    printf("Enter Flight ID: ");
    scanf("%d", &flightID);

    for(int i = 0; i < n; i++)
    {
        if(f[i].flightID == flightID)
        {
            flightFound = 1;
            flightIndex = i;
            break;
        }
    }

    if(flightFound == 0)
    {
        printf("Flight not found.\n");
        return;
    }

    printf("Enter the number of tickets: ");
    scanf("%d", &numberOfTickets);

    if(numberOfTickets <= 0)
    {
        printf("Number of tickets must be greater than zero.\n");
        return;
    }
    if(numberOfTickets > f[flightIndex].availableseats)
    {
        printf("Not enough seats available.\n");
        return;
    }

    b[*bookingCount].bookingID = 5001 + (*bookingCount);
    b[*bookingCount].passengerID = p[passengerIndex].passengerID;
    b[*bookingCount].flightID = f[flightIndex].flightID;
    b[*bookingCount].numberOfTickets = numberOfTickets;
    b[*bookingCount].totalAmount = numberOfTickets * f[flightIndex].ticketprice;
    b[*bookingCount].bookingStatus = 1;

    f[flightIndex].availableseats = f[flightIndex].availableseats - numberOfTickets;

    printf("\nBooking successful!\n");
    printf("Booking ID: %d\n", b[*bookingCount].bookingID);
    printf("Passenger: %s %s\n", p[passengerIndex].title, p[passengerIndex].name);
    printf("Flight ID: %d\n", f[flightIndex].flightID);
    printf("Number of tickets: %d\n", numberOfTickets);
    printf("Total amount: %.2f\n", b[*bookingCount].totalAmount);

    (*bookingCount)++;
}
float refundAmount(booking b)
{
    /* The project currently uses a full-refund rule. */
    return b.totalAmount;
}
void viewBooking(booking b[], int bookingCount, passenger p[], int passengerCount, struct flight f[], int n)
{
    int searchID, found = 0;
    int bookingIndex = -1, passengerIndex = -1, flightIndex = -1;

    printf("Enter Booking ID: ");
    scanf("%d", &searchID);

    for(int i = 0; i < bookingCount; i++)
    {
        if(b[i].bookingID == searchID)
        {
            bookingIndex = i;
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Booking not found.\n");
        return;
    }

    for(int i = 0; i < passengerCount; i++)
    {
        if(p[i].passengerID == b[bookingIndex].passengerID)
        {
            passengerIndex = i;
            break;
        }
    }

    for(int i = 0; i < n; i++)
    {
        if(f[i].flightID == b[bookingIndex].flightID)
        {
            flightIndex = i;
            break;
        }
    }

    printf("\n--------------- BOOKING DETAILS ---------------\n");
    printf("Booking ID: %d\n", b[bookingIndex].bookingID);
    printf("Passenger ID: %d\n", b[bookingIndex].passengerID);
    if(passengerIndex != -1)
        printf("Passenger name: %s %s\n", p[passengerIndex].title, p[passengerIndex].name);
    printf("Flight ID: %d\n", b[bookingIndex].flightID);
    if(flightIndex != -1)
        printf("Route: %s to %s\n", f[flightIndex].source, f[flightIndex].destination);
    printf("Number of tickets: %d\n", b[bookingIndex].numberOfTickets);
    printf("Total amount: %.2f\n", b[bookingIndex].totalAmount);
    if(b[bookingIndex].bookingStatus == 1)
        printf("Booking status: Active\n");
    else
        printf("Booking status: Cancelled\n");
}
void generateTicket(booking b[], int bookingCount, passenger p[], int passengerCount, struct flight f[], int n)
{
    printf("\n--------------- AIRLINE TICKET ---------------\n");
    viewBooking(b, bookingCount, p, passengerCount, f, n);
}
void cancelBooking(booking b[], int bookingCount, struct flight f[], int n)
{
    int searchID, found = 0;
    int bookingIndex = -1, flightIndex = -1;
    float refund;

    printf("Enter Booking ID to cancel: ");
    scanf("%d", &searchID);

    for(int i = 0; i < bookingCount; i++)
    {
        if(b[i].bookingID == searchID)
        {
            bookingIndex = i;
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Booking not found.\n");
        return;
    }
    if(b[bookingIndex].bookingStatus == 0)
    {
        printf("This booking has already been cancelled.\n");
        return;
    }

    for(int i = 0; i < n; i++)
    {
        if(f[i].flightID == b[bookingIndex].flightID)
        {
            flightIndex = i;
            break;
        }
    }

    if(flightIndex == -1)
    {
        printf("Flight record not found. Booking cannot be cancelled.\n");
        return;
    }

    refund = refundAmount(b[bookingIndex]);
    f[flightIndex].availableseats = f[flightIndex].availableseats + b[bookingIndex].numberOfTickets;
    b[bookingIndex].bookingStatus = 0;

    printf("Booking cancelled successfully.\n");
    printf("Refund amount: %.2f\n", refund);
}
int main()
{
	int n=5, choice;
	int count = 0;
	struct flight f[10] =
    {
        {101, "Emirates", "Bengaluru(BLR)", "Dubai(DXB)", 800, 120, 587.45},
        {102, "Lufthansa", "Bengaluru(BLR)", "Frankfurt(FRA)", 230, 140, 607.45},
        {103, "Cathay Pacific", "Bengaluru(BLR)", "Honk Kong(HKG)", 375, 320, 577.45},
        {104, "Quatar", "Bengaluru(BLR)", "Doha(DOH)", 300, 60, 507.45},
        {105, "Delta", "Bengaluru(BLR)", "New York(JFK)", 830, 425, 800.12}
    };
	passenger p[800];
	booking bookings[800];
	int bookingCount = 0;
	do
	{
		printf("\n--------------------------------------------------------------------------------------------------------------------\n");
		printf("\n--------------------------------------------------------------------------------------------------------------------\n");
		printf("\t\t\t\t\t\t FLIGHT CONSOLE APPLICATION\n");
		printf("\nplease enter:\n 1 for displaying scheduled flights\n 2 for searching flight\n 3 for adding flights\n 4 for checking availability\n 5 for adding passenger \n 6 for displaying passengers \n 7 for booking ticket\n 8 for generating ticket\n 9 for viewing booking\n 10 for cancelling booking\n 11 for exit: ");
		scanf("%d", &choice);
		switch(choice)
		{
			case 1: displayflights(f, n);
	                break;
			case 2: searchflight(f,n);
			        break;
			case 3: addflight(f,&n);
					break;
			case 4: checkavailability(f,n);
					break;
			case 5: addPassenger(p, &count);
					break;
			case 6: displayPassengers(p, count);
					break;
			case 7: bookTicket(f, n, p, count, bookings, &bookingCount);
					break;
			case 8: generateTicket(bookings, bookingCount, p, count, f, n);
					break;
			case 9: viewBooking(bookings, bookingCount, p, count, f, n);
					break;
			case 10: cancelBooking(bookings, bookingCount, f, n);
					break;
			case 11: printf("Exiting...");
					break;
			default: printf("invalid choice!");
			         break;
		}
	}while(choice != 11);
	return 0;
}
