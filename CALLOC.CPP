#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()

{
	int *arr;
	int i,size;
	clrscr();
	printf("enter size");
	scanf("%d",&size);

	arr=(int *)calloc(sizeof(int),size);

	for(i=0;i<size;i++)
	{
		printf("enter elements");
		scanf("%d",&arr[i]);
	}
	for(i=0;i<size;i++)
	{
	printf("%d",arr[i]);
	}
	getch();
}