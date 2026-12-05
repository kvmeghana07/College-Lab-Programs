#include <stdio.h>
#include <stdlib.h>
#define MAX 3
int parking[MAX];
int top=-1;

void parkVehicle();
void removeVehicle();
void display();

int main()
{
    int ch;

    do
    {
        printf("\n----- NARROW PARKING AREA -----");

    printf("\n 1. Park a Vehicle \n 2. Remove a Vehicle \n 3. Display Parking Area" \n 4. Exit \n Enter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:
                parkVehicle();
                break;

            case 2:
                removeVehicle();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("\n Invalid choice\n");
        }

    } while(ch != 4);

    return 0;
}

void parkVehicle()
{
    int id;

    if(top == MAX - 1)
    {
        printf("\n Parking area is full! \n Cannot park another vehicle.");
        return;
    }
    printf("\n Enter Vehicle ID to park: ");
    scanf("%d", &id);

    top++;
    parking[top] = id;

    printf("\n Vehicle %d parked successfully.", id);
}





void removeVehicle()
{
    int id;
    if(top == -1)
    {
        printf("\n Parking area is empty : No vehicle to remove.\n");
        return;
    }

    id = parking[top];
    top--;

    printf("\n Vehicle %d removed from the parking area.", id);
}

void display()
{
    int i;

    /* Empty parking area */
    if(top == -1)
    {
        printf("\nParking area is empty.");
        return;
    }

    printf("\n Current Parking Area Status \n Vehicle IDs from TOP to bottom:\n");

    for(i = top; i >= 0; i--)
    {
        printf("%d\n", parking[i]);
    }
}
