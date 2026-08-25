#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int size;
    int length = 0;
    char *str;

    printf("Enter the maximum string size: ");
    scanf("%d", &size);
    getchar();

    if (size <= 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    str = malloc((size + 1) * sizeof(char));

    if (str == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter a string: ");
    fgets(str, size + 1, stdin);

    while (str[length] != '\0' && str[length] != '\n')
    {
        length++;
    }

    if (str[length] == '\n')
    {
        str[length] = '\0';
    }

    printf("String = %s\n", str);
    printf("Length = %d\n", length);

    free(str);
    str = NULL;

    return 0;
}
