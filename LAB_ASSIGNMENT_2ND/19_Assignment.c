#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee e[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployees having salary above 30000:\n");

    for (i = 0; i < 5; i++)
    {
        if (e[i].salary > 30000)
        {
            printf("\nID = %d\n", e[i].id);
            printf("Name = %s\n", e[i].name);
            printf("Salary = %.2f\n", e[i].salary);
        }
    }

    return 0;
}
