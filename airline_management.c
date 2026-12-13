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
	printf("enter the flight ID: ");
	scanf("%d", &f[*n].flightID);
	printf("enter the airline name: ");
	scanf("%s", &f[*n].airlinename);
	printf("enter the source: ");
	scanf("%s", &f[*n].source);
	printf("enter the destination: ");
	scanf("%s", &f[*n].destination);
	printf("enter the number of seats: ");
	scanf("%d", &f[*n].totalseats);
	f[*n].availableseats = f[*n].totalseats;
	printf("enter the price: ");
	scanf("%f", &f[*n].ticketprice);
    (*n)++;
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

void main()
{
	int n=5, choice;
	struct flight f[10] = {{ 101, "skyjet", "bengaluru", "mumbai", 120, 120, 1356.45},  { 102, "skybus", "bengaluru", "delhi", 230, 140, 1650.45},  { 103, "airbus", "bengaluru", "chennai", 540, 320, 2430.45}, 
	 { 104, "skyjet", "bengaluru", "pune", 120, 60, 1356.45},  { 105, "skybus", "bengaluru", "newyork", 600, 425, 4320.12}};
	do
	{
		printf("\n--------------------------------------------------------------------------------------------------------------------\n");
		printf("\n--------------------------------------------------------------------------------------------------------------------\n");
		printf("\t\t\t\t\t\t FLIGHT CONSOLE APPLICATION\n");
		printf("\nplease enter:\n 1 for displaying scheduled flights\n 2 for searching flight\n 3 for adding flights\n 4 for checking availability\n 5 for exit: ");
		scanf("%d", &choice);
		switch(choice)
		{
			case 1: printf("enter the value of n: ");
	                scanf("%d", &n);
	                displayflights(f, n);
	                break;
			case 2: searchflight(f,n);
			        break;
			case 3: addflight(f,&n);
					break;
			case 4: checkavailability(f,n);
					break;
			case 5: break;
			default: printf("invalid choice!");
			         break;
		}
	}while(choice != 5);
}