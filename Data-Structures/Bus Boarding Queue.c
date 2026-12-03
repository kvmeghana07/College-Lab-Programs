#include <stdio.h>
#include <stdlib.h>
#define MAX 3

int q[MAX], f = -1, r = -1;

void addPassenger();
void boardPassenger();
void displayPassengers();

int main()
{
    int ch;

    do
    {
        printf("\n\n--- BUS BOARDING QUEUE ---\n");
        printf("1. Add Passenger\n");
        printf("2. Board Passenger\n");
        printf("3. Display Passengers Waiting\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                addPassenger();
                break;

            case 2:
                boardPassenger();
                break;

            case 3:
                displayPassengers();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice!");
        }

    } while(ch != 4);

    return 0;
}

void addPassenger()
{
    int e;

    if(r == MAX - 1)
    {
        printf("Queue Overflow! Queue is full.");
        return;
    }

    printf("Enter Passenger ID: ");
    scanf("%d", &e);

    r = r + 1;
    q[r] = e;

    if(f == -1)
        f = 0;

    printf("Passenger added to the queue.");
}

void boardPassenger()
{
    int e;

    if(f == -1)
    {
        printf("Queue Underflow! No passengers waiting.");
        return;
    }

    e = q[f];

    if(f == r)
        f = r = -1;
    else
        f = f + 1;

    printf("Passenger boarded. Passenger ID: %d", e);
}

void displayPassengers()
{
    int i;

    if(f == -1)
    {
        printf("Queue is empty. No passengers waiting.\n");
        return;
    }

    printf("\nPassengers waiting in the queue:\n");

    for(i = f; i <= r; i++)
        printf("%d\n", q[i]);
}
