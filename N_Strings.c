#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    char **names;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    names = malloc(n * sizeof(char *));

    if (names == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        names[i] = malloc(50 * sizeof(char));

        if (names[i] == NULL)
        {
            printf("Memory allocation failed.\n");

            for (int j = 0; j < i; j++)
            {
                free(names[j]);
            }

            free(names);
            return 1;
        }

        printf("Enter student %d name: ", i + 1);
        scanf(" %49[^\n]", names[i]);
    }

    printf("\nStudent names\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d. %s\n", i + 1, names[i]);
    }

    for (int i = 0; i < n; i++)
    {
        free(names[i]);
    }

    free(names);
    names = NULL;

    return 0;
}
