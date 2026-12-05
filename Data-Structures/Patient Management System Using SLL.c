#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct NODE
{
    int Patient_ID;
    char Name[30];
    int Age;
    char Disease[30];
    char PhNo[15];

    struct NODE *link;
} node;

node *first = NULL;
node *read_data();
void front_insert();
void front_del();
void end_insert();
void end_del();
void display();

int main()
{
    int ch;

    do
    {
        printf("\n1. Front Insert");
        printf("\n2. Front Delete");
        printf("\n3. End Insert");
        printf("\n4. End Delete");
        printf("\n5. Display");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: front_insert();
                    break;

            case 2: front_del();
                    break;

            case 3: end_insert();
                    break;

            case 4: end_del();
                    break;

            case 5: display();
                    break;

            case 6: exit(0);

            default: printf("\nInvalid Choice!");
        }

    } while(ch != 6);

    return 0;
}

// Function to read patient details
node *read_data()
{
    node *nn;

    nn = (node *)malloc(sizeof(node));

    if(nn == NULL)
    {
        printf("\nMemory Allocation Failed!");
        exit(1);
    }

    printf("\nEnter Patient ID: ");
    scanf("%d", &nn->Patient_ID);

    printf("Enter Patient Name: ");
    scanf(" %29[^\n]", nn->Name);

    printf("Enter Patient Age: ");
    scanf("%d", &nn->Age);

    printf("Enter Disease: ");
    scanf(" %29[^\n]", nn->Disease);

    printf("Enter Phone Number: ");
    scanf(" %14s", nn->PhNo);

    nn->link = NULL;

    return nn;
}

// Function to insert patient at the front
void front_insert()
{
    node *temp;

    temp = read_data();

    if(first == NULL)
        first = temp;
    else
    {
        temp->link = first;
        first = temp;
    }

    printf("\nPatient Inserted at Front Successfully!");
}

// Function to insert patient at the end
void end_insert()
{
    node *temp, *curr;

    temp = read_data();

    if(first == NULL)
        first = temp;
    else
    {
        curr = first;

        while(curr->link != NULL)
            curr = curr->link;

        curr->link = temp;
    }

    printf("\nPatient Inserted at End Successfully!");
}

// Function to delete patient from the front
void front_del()
{
    node *temp;

    if(first == NULL)
        printf("\nPatient Waiting List is Empty!");
    else
    {
        temp = first;

        printf("\nDeleted Patient ID: %d", temp->Patient_ID);
        printf("\nDeleted Patient Name: %s", temp->Name);

        first = first->link;
        free(temp);
        printf("\nPatient Deleted from Front Successfully!");
    }
}

// Function to delete patient from the end
void end_del()
{
    node *curr, *prev;

    if(first == NULL)
        printf("\nPatient Waiting List is Empty!");
    else if(first->link == NULL)
    {
        curr = first;

        printf("\nDeleted Patient ID: %d", curr->Patient_ID);

        first = NULL;

        free(curr);
    }
    else
    {
        curr = first;

        while(curr->link != NULL)
        {
            prev = curr;
            curr = curr->link;
        }

        printf("\nDeleted Patient ID: %d", curr->Patient_ID);

        prev->link = NULL;

        free(curr);
    }

    printf("\nPatient Deleted from End Successfully!");
}



// Function to display patient records and count nodes
void display()
{
    int count = 0;
    node *temp;

    if(first == NULL)
        printf("\nPatient Waiting List is Empty!");
    else
    {
        temp = first;

        printf("\n========== PATIENT WAITING LIST ==========\n");

        while(temp != NULL)
        {
            printf("\nPatient ID: %d", temp->Patient_ID);
            printf("\nName: %s", temp->Name);
            printf("\nAge: %d", temp->Age);
            printf("\nDisease: %s", temp->Disease);
            printf("\nPhone Number: %s\n", temp->PhNo);

            count++;

            temp = temp->link;
        }

        printf("\nTotal Number of Patients: %d\n", count);
    }
}
