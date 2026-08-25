//structure dynamic allocation

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
 
 struct structure{
 	int id;
 	char name[20];
 	float marks;
 };
 
 int main()
 {
 	struct structure stu[3];
 	struct structure *ptr;
 	ptr = (struct structure *)malloc(3 * sizeof(struct structure));
 	if(ptr == NULL)
 	{
 		printf("Memory allocation failed!\n");
 		return 1;
 	}
 	for (int i=0;i<3;i++)
 	{
 		printf("------Details of students %d------\n",i+1);
 		printf("Enter the id:\n");
 		scanf("%d",&(ptr + i)->id);
 		printf("Enter the name:\n");
 		scanf("%s",(ptr + i)->name);
 		printf("Enter the marks:\n");
 		scanf("%f",&(ptr + i)->marks);
 	}
 	
 	printf("------The Details------\n");
 	for(int i=0;i<3;i++)
 	{
 		printf("------Student %d------\n",i+1);
 		printf("Id:%d\nName:%s\nMarks:%.2f\n",(ptr + i)->id,(ptr + i)->name,(ptr + i)->marks);
 	}
 	free(ptr);
 
 return 0;
 }
