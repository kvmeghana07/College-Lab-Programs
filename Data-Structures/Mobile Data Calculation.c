#include <stdio.h>

float calculateData(float data[], int n)
{
    if (n == 0)
        return 0;

    return data[n - 1] + calculateData(data, n - 1);
}

int main()
{
    float data[100], total;
    int n, i;

    printf("Enter number of days: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of days!\n");
        return 0;
    }

    printf("Enter mobile data usage in MB:\n");

    for (i = 0; i < n; i++)
    {
        printf("Day %d: ", i + 1);
        scanf("%f", &data[i]);
    }

    total = calculateData(data, n);

    printf("\nTotal Mobile Data Consumed = %.2f MB\n", total);

    return 0;
}
