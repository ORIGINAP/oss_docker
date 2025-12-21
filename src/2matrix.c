#include<stdio.h>

int main(){
	int a[10][10];
	int i;
	int j;
	printf("This it Matrix \n");
	for(i=0;i<10;i++)
	{
		for(j=0;j<10;j++)
		{
			a[i][j] = '0';
			printf("%c",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
