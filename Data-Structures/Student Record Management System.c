#include <stdio.h>
#include <string.h>
  #define MAX 100
struct Student
{
    char USN[20];
    char Name[50];
    char Branch[30];
    int Semester;
    float CGPA;
}s[MAX];

int n=0,pos;
void create();
void display();
void insert();
void deleteRecord();
void search();

int main()
{
    int choice;

    while (1)
    {
       printf("\n========== STUDENT RECORD MANAGEMENT ==========\n");
       printf("1. Create Student Records\n 2. Display Student Records\n");
       printf("3. Insert Student Record\n  4. Delete Student Record\n ");
       printf("5. Search Student Record using USN\n6. Exit\n");
       printf("Enter your choice: ");
       scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 3:
                insert();
                break;

            case 4:
                deleteRecord();
                break;

            case 5:
                search();
                break;

            case 6:
                printf("\nProgram terminated.\n");
                return 0;




            default:
                printf("\n Invalid choice!\n");
        }
    }
    return 0 ;
}

/* Create student records */
void create()
{
    int i;
    printf("\nEnter number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX)
    {
        printf("Invalid number of students!\n");
        return;
    }
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);
        printf("USN      : ");
        scanf("%s", s[i].USN);
        printf("Name     : ");
        scanf(" %[^\n]", s[i].Name);
        printf("Branch   : ");
        scanf(" %[^\n]", s[i].Branch);
        printf("Semester : ");
        scanf("%d", &s[i].Semester);
        printf("CGPA     : ");
        scanf("%f", &s[i].CGPA);
    }





    printf("\nRecords created successfully!\n");

    return;
}

/* Display student records */
void display()
{
    int i;

    if (n == 0)
    {
        printf("\nNo student records available.\n");
        return;
    }

    printf("\n================ STUDENT RECORDS ================\n");

    printf("%-5s %-15s %-20s %-20s %-10s %-8s\n",
           "POS", "USN", "NAME", "BRANCH", "SEM", "CGPA");
    








for (i = 0; i < n; i++)
    {
   printf("%-5d %-15s %-20s %-20s %-10d %-8.2f\n",i + 1,s[i].USN,s[i].Name,
               s[i].Branch,s[i].Semester,s[i].CGPA);
    }
}

/* Insert student record */
void insert()
{
    int  i;

    if (n >= MAX)
    {
        printf("\nArray is full!\n");
        return;
    }

    printf("\nEnter position to insert (1 to %d): ", n + 1);
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position!\n");
        return ;
    }






    /* Shift records to the right */
    for (i = n; i >= pos; i--)
    {
        s[i] = s[i - 1];
    }

    printf("\nEnter details of new student\n");

    printf("USN      : ");
    scanf("%s", s[pos - 1].USN);

    printf("Name     : ");
    scanf(" %[^\n]", s[pos - 1].Name);

    printf("Branch   : ");
    scanf(" %[^\n]", s[pos - 1].Branch);

    printf("Semester : ");
    scanf("%d", &s[pos - 1].Semester);

    printf("CGPA     : ");
    scanf("%f", &s[pos - 1].CGPA);

    n++;

    printf("\nRecord inserted successfully!\n");



    return;
}




/* Delete student record */
void deleteRecord()
{
    int  i;

    if (n == 0)
    {
        printf("\nNo records available.\n");
        return;
    }

    printf("\nEnter position to delete (1 to %d): ", n);
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid position!\n");
        return;
    }






    /* Shift records to the left */
    for (i = pos - 1; i < n - 1; i++)
    {
        s[i] = s[i + 1];
    }

    n--;

    printf("\nRecord deleted successfully!\n");

    return;
}

/* Search student using USN */
void search()
{
    char usn[20];
    int i, found = 0;

    if (n == 0)
    {
        printf("\nNo student records available.\n");
        return;
    }

    printf("\nEnter USN to search: ");
    scanf("%s", usn);

    for (i = 0; i < n; i++)
    {
        if (strcmp(s[i].USN, usn) == 0)
        {



            printf("\nStudent Record Found!\n");
            printf("--------------------------------\n");
            printf("USN       : %s\n", s[i].USN);
            printf("Name      : %s\n", s[i].Name);
            printf("Branch    : %s\n", s[i].Branch);
            printf("Semester  : %d\n", s[i].Semester);
            printf("CGPA      : %.2f\n", s[i].CGPA);
            printf("--------------------------------\n");
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("\nStudent with USN %s not found.\n", usn);
    }
}
