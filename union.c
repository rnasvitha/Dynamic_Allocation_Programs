#include <stdio.h>
#include <stdlib.h>

union Data
{
    int id;
    float marks;
    char name[30];
};

int main(void)
{
    int n;
    int choice;
    union Data *data;

    printf("Enter the number of union variables: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    data = malloc(n * sizeof(union Data));

    if (data == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("\nChoose the type of data to store:\n");
    printf("1. ID\n");
    printf("2. Marks\n");
    printf("3. Name\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            for (int i = 0; i < n; i++)
            {
                printf("Enter ID %d: ", i + 1);
                scanf("%d", &data[i].id);
            }

            printf("\nStored IDs:\n");

            for (int i = 0; i < n; i++)
            {
                printf("%d\n", data[i].id);
            }
            break;

        case 2:
            for (int i = 0; i < n; i++)
            {
                printf("Enter marks %d: ", i + 1);
                scanf("%f", &data[i].marks);
            }

            printf("\nStored marks:\n");

            for (int i = 0; i < n; i++)
            {
                printf("%.2f\n", data[i].marks);
            }
            break;

        case 3:
            for (int i = 0; i < n; i++)
            {
                printf("Enter name %d: ", i + 1);
                scanf(" %29[^\n]", data[i].name);
            }

            printf("\nStored names:\n");

            for (int i = 0; i < n; i++)
            {
                printf("%s\n", data[i].name);
            }
            break;

        default:
            printf("Invalid choice.\n");
    }

    free(data);
    data = NULL;

    return 0;
}
