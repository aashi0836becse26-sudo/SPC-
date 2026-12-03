#include <stdio.h>

struct Employee
{
    int id;
    char name[20];
    float salary[3];   // array within structure (last 3 months)
};

int main()
{
    struct Employee emp[5];   // array of structure
    int i, j;
    float total;

    printf("Enter id, name and 3 monthly salaries of each employee:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Employee %d: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\nID\tName\tMonth1\tMonth2\tMonth3\tTotal\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%d\t%s\t", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("%.0f\t", emp[i].salary[j]);
            total = total + emp[i].salary[j];
        }
        printf("%.0f\n", total);
    }
    return 0;
}
