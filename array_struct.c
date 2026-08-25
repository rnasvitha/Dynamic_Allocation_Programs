#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int id;
    char *name;
    float marks;
};

int main(void)
{
    int n;
    int name_size;
    struct Student *students;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    students = malloc(n * sizeof(struct Student));

    if (students == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        students[i].name = NULL;
    }

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &students[i].id);

        printf("Enter maximum name size: ");
        scanf("%d", &name_size);

        if (name_size <= 0)
        {
            printf("Invalid name size.\n");

            for (int j = 0; j < i; j++)
            {
                free(students[j].name);
            }

            free(students);
            return 1;
        }

        students[i].name = malloc((name_size + 1) * sizeof(char));

        if (students[i].name == NULL)
        {
            printf("Memory allocation failed.\n");

            for (int j = 0; j < i; j++)
            {
                free(students[j].name);
            }

            free(students);
            return 1;
        }

        printf("Name: ");
        scanf(" %50[^\n]", students[i].name);

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent details\n");

    for (int i = 0; i < n; i++)
    {
        printf("\nID    : %d\n", students[i].id);
        printf("Name  : %s\n", students[i].name);
        printf("Marks : %.2f\n", students[i].marks);
    }

    for (int i = 0; i < n; i++)
    {
        free(students[i].name);
        students[i].name = NULL;
    }

    free(students);
    students = NULL;

    return 0;
}
