PATIENT RECORD MANAGEMENT SYSTEM

PROGRAM

#include <stdio.h>
#include <string.h>

#define MAX 50

struct Patient
{
    int id;
    char name[30];
    int age;
    char disease[30];
};

int main()
{
    struct Patient p[MAX];
    int n = 0, choice, i, j, id, found;
    char newDisease[30];

    do
    {
        printf("\n--- PATIENT RECORD MANAGEMENT SYSTEM ---\n");
        printf("1. Add Patient\n");
        printf("2. Display All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Update Disease\n");
        printf("5. Delete Patient\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            if (n >= MAX)
            {
                printf("Record is full!\n");
                break;
            }
            printf("Enter Patient ID: ");
            scanf("%d", &p[n].id);
            printf("Enter Name: ");
            scanf("%s", p[n].name);
            printf("Enter Age: ");
            scanf("%d", &p[n].age);
            printf("Enter Disease: ");
            scanf("%s", p[n].disease);
            n++;
            printf("Record added successfully.\n");
            break;

        case 2:
            if (n == 0)
            {
                printf("No records found.\n");
                break;
            }
            printf("\nID\tName\t\tAge\tDisease\n");
            for (i = 0; i < n; i++)
            {
                printf("%d\t%-10s\t%d\t%s\n", p[i].id, p[i].name,
                       p[i].age, p[i].disease);
            }
            break;

        case 3:
            printf("Enter Patient ID to search: ");
            scanf("%d", &id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == id)
                {
                    printf("Record Found: %d %s %d %s\n", p[i].id,
                           p[i].name, p[i].age, p[i].disease);
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("Record not found.\n");
            break;

        case 4:
            printf("Enter Patient ID to update: ");
            scanf("%d", &id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == id)
                {
                    printf("Enter new Disease: ");
                    scanf("%s", newDisease);
                    strcpy(p[i].disease, newDisease);
                    printf("Record updated successfully.\n");
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("Record not found.\n");
            break;

        case 5:
            printf("Enter Patient ID to delete: ");
            scanf("%d", &id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == id)
                {
                    for (j = i; j < n - 1; j++)
                        p[j] = p[j + 1];
                    n--;
                    printf("Record deleted successfully.\n");
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("Record not found.\n");
            break;

        case 6:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}

OUTPUT
--- PATIENT RECORD MANAGEMENT SYSTEM ---
1. Add Patient
2. Display All Patients
3. Search Patient
4. Update Disease
5. Delete Patient
6. Exit
Enter your choice: 1
Enter Patient ID: 101
Enter Name: Ravi
Enter Age: 35
Enter Disease: Fever
Record added successfully.

Enter your choice: 1
Enter Patient ID: 102
Enter Name: Priya
Enter Age: 28
Enter Disease: Diabetes
Record added successfully.

Enter your choice: 2

ID      Name            Age     Disease
101     Ravi            35      Fever
102     Priya           28      Diabetes

Enter your choice: 3
Enter Patient ID to search: 102
Record Found: 102 Priya 28 Diabetes

Enter your choice: 4
Enter Patient ID to update: 101
Enter new Disease: Cold
Record updated successfully.

Enter your choice: 5
Enter Patient ID to delete: 102
Record deleted successfully.

Enter your choice: 2

ID      Name            Age     Disease
101     Ravi            35      Cold

Enter your choice: 6
Exiting program….
