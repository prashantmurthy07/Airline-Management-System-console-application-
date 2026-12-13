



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
    char title[5];
    char name[20];
    int age;
    char gender[10];
    char country[30];
    char country_phonenumber[30];
    char email[30];
} passenger;

void displayflights(struct flight f[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("\n------------------------------------------\n");
        printf("flight ID = %d\n", f[i].flightID);
        printf("airline name = %s\n", f[i].airlinename);
        printf("source = %s\n", f[i].source);
        printf("destination = %s\n", f[i].destination);
        printf("total seats = %d\n", f[i].totalseats);
        printf("total available seats = %d\n", f[i].availableseats);
        printf("price of ticket = $%.3f\n", f[i].ticketprice);
    }
}

void searchflight(struct flight f[], int n)
{
    int searchID, found = 0;

    printf("enter the ID to be searched: ");
    scanf("%d", &searchID);

    for(int i = 0; i < n; i++)
    {
        if(f[i].flightID == searchID)
        {
            printf("flight found!\n");
            printf("flightID = %d\n airline name = %s\n source = %s\n destination = %s\n total seats = %d\n price = $%.3f\n",
            f[i].flightID, f[i].airlinename, f[i].source,
            f[i].destination, f[i].totalseats, f[i].ticketprice);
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
        printf("Flight limit reached.");
        return;
    }

    printf("enter the flight ID: ");
    scanf("%d", &f[*n].flightID);

    printf("enter the airline name: ");
    scanf("%s", f[*n].airlinename);

    printf("enter the source: ");
    scanf("%s", f[*n].source);

    printf("enter the destination: ");
    scanf("%s", f[*n].destination);

    printf("enter the number of seats: ");
    scanf("%d", &f[*n].totalseats);

    f[*n].availableseats = f[*n].totalseats;

    printf("enter the price: ");
    scanf("%f", &f[*n].ticketprice);

    (*n)++;
}

void checkavailability(struct flight f[], int n)
{
    int searchID, found = 0;

    printf("enter the ID to be searched: ");
    scanf("%d", &searchID);

    for(int i = 0; i < n; i++)
    {
        if(f[i].flightID == searchID)
        {
            printf("flight found!\n");
            printf("flightID = %d\n airline name = %s\n available seats = %d\n price = $%.3f\n",
            f[i].flightID, f[i].airlinename,
            f[i].availableseats, f[i].ticketprice);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("flight not found.");
}

void addPassenger(passenger p[], int *Count)
{
    if(*Count > 800)
    {
        printf("Maximum passenger limit reached.\n");
        return;
    }

    printf("Enter the title(Mr. or Mrs.):\n");
    scanf("%s", p[*Count].title);

    printf("Enter the name:\n");
    scanf("%s", p[*Count].name);

    printf("Enter the age:\n");
    scanf("%d", &p[*Count].age);

    printf("Enter the gender:\n");
    scanf("%s", p[*Count].gender);

    printf("Enter the country:\n");
    scanf("%s", p[*Count].country);

    printf("Enter the country phone number:\n");
    scanf("%s", p[*Count].country_phonenumber);

    printf("Enter the email:\n");
    scanf("%s", p[*Count].email);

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
        printf("Title: %s\n", p[i].title);
        printf("Name: %s\n", p[i].name);
        printf("Age: %d\n", p[i].age);
        printf("Gender: %s\n", p[i].gender);
        printf("Country: %s\n", p[i].country);
        printf("Phone number: %s\n", p[i].country_phonenumber);
        printf("Email: %s\n", p[i].email);
    }
} 

int main()
{
    int n = 5, choice;
    int Count = 0;

    struct flight f[10] =
    {
        {101, "Emirates", "Bengaluru(BLR)", "Dubai(DXB)", 800, 120, 587.45},
        {102, "Lufthansa", "Bengaluru(BLR)", "Frankfurt(FRA)", 230, 140, 607.45},
        {103, "Cathay Pacific", "Bengaluru(BLR)", "Honk Kong(HKG)", 375, 320, 577.45},
        {104, "Quatar", "Bengaluru(BLR)", "Doha(DOH)", 300, 60, 507.45},
        {105, "Delta", "Bengaluru(BLR)", "New York(JFK)", 830, 425, 800.12}
    };

    passenger p[800];

    do
    {
        printf("\n------------------------------------------\n");
        printf("\tAIRLINE MANAGEMENT SYSTEM\n");
        printf("\n1. Display scheduled flights");
        printf("\n2. Search flight");
        printf("\n3. Add flight");
        printf("\n4. Check availability");
        printf("\n5. Add passenger");
        printf("\n6. Display passengers");
        printf("\n7. Exit");
        printf("\nEnter your choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displayflights(f, n);
                break;

            case 2:
                searchflight(f, n);
                break;

            case 3:
                addflight(f, &n);
                break;

            case 4:
                checkavailability(f, n);
                break;

            case 5:
                addPassenger(p, &Count);
                break;

            case 6:
                displayPassengers(p, Count);
                break;

            case 7:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 7);

    return 0;
}
   

    

