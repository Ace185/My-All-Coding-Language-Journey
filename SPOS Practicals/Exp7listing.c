#include<stdio.h>
#include<stdlib.h>
main()
{
	int c;
	char command[20];
	printf("Enter the command to execute");
	gets(command);
	c=system(command);
}
