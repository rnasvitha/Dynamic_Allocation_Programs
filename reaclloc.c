// Realloc program

#include<stdio.h>
#include<stdlib.h>

int main()
{
	int *arr;
	int old_n = 5, new_n = 10;
	arr = (int *)malloc(old_n * sizeof(int));
	if(arr == NULL) return 1;
	printf("%p\n",arr);
	for (int i=0;i<old_n;i++)
	arr[i] = i;
	
	//resize to new size
	int *temp = (int*)realloc(arr,new_n * sizeof(int));
	if(temp == NULL)
	{
		printf("Realloc failed!\n");
		free(arr); return 1;
	}
	printf("%p\n",temp);
	
	arr = temp;
	for (int i=old_n ;i<new_n;i++) arr[i] = i;
	printf("%p\n",arr);
	free(arr);
	
return 0;
}
