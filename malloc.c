// Malloc program

#include<stdio.h>
#include<stdlib.h>

int main()
{
	int *arr;
	arr = (int *)malloc(sizeof(int));
	if (arr == NULL)
	{
		printf("Memory allocation failed!\n");
		return 1;
	}
		
	*arr = 10;
	
	printf("%p\n",arr);
	printf("%d\n",*arr);
	printf("%zu\n",sizeof(*arr));
	printf("%p\n",arr + 1);
	
	free(arr);
	return 0;
	
}
