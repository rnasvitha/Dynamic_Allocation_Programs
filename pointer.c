#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll_no;
    char name[50];
    char department[50];
};

int main(void)
{
    struct Student *ptr;

    ptr = malloc(sizeof(struct Student));

    if (ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d", &ptr->roll_no);

    printf("Enter name: ");
    scanf(" %49[^\n]", ptr->name);

    printf("Enter department: ");
    scanf(" %49[^\n]", ptr->department);

    printf("\nStudent details\n");
    printf("Roll number : %d\n", ptr->roll_no);
    printf("Name        : %s\n", ptr->name);
    printf("Department  : %s\n", ptr->department);

    free(ptr);
    ptr = NULL;

    return 0;
}
