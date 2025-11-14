#include<stdio.h>
#include<string.h>
int main()
{
	char array[5][20] = {"APPLE","GRAPES","KIWI","ORANGE","BANANA"};
	int i,j;
	for( i=0;i<5;i++)
	{
		for(j=0;j<strlen(array[i])+1;j++)
		{
			if(array[i][j] == '\0')
			{
				printf("Null charachter is at index %d\n",j+1);
			}
		}
	}
	
}
