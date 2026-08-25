#include <stdio.h>
#include <stdlib.h>

union Contact
{
    char phone[20];
    char email[50];
};

struct Student
{
    int id;
    char *name;
    float marks;
    int contact_type;       /* 1 for phone, 2 for email */
    union Contact contact;
};

int main(void)
{
    int n;
    struct Student *students;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    students = calloc(n, sizeof(struct Student));

    if (students == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        students[i].name = malloc(51 * sizeof(char));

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

        printf("\nEnter details of student %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &students[i].id);

        printf("Name: ");
        scanf(" %50[^\n]", students[i].name);

        printf("Marks: ");
        scanf("%f", &students[i].marks);

        printf("Contact type (1 for phone, 2 for email): ");
        scanf("%d", &students[i].contact_type);

        if (students[i].contact_type == 1)
        {
            printf("Phone: ");
            scanf(" %19s", students[i].contact.phone);
        }
        else if (students[i].contact_type == 2)
        {
            printf("Email: ");
            scanf(" %49s", students[i].contact.email);
        }
        else
        {
            printf("Invalid contact type. Phone will be marked unavailable.\n");
            students[i].contact_type = 1;
            students[i].contact.phone[0] = '\0';
        }
    }

    printf("\nStudent records\n");

    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("ID    : %d\n", students[i].id);
        printf("Name  : %s\n", students[i].name);
        printf("Marks : %.2f\n", students[i].marks);

        if (students[i].contact_type == 1)
        {
            printf("Phone : %s\n",
                   students[i].contact.phone[0] != '\0'
                       ? students[i].contact.phone
                       : "Not available");
        }
        else
        {
            printf("Email : %s\n", students[i].contact.email);
        }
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
