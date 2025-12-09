#include<stdio.h>
voidTable(int num);
int main()
{
	int num;
	printf("\n Enter the number ");
	scanf("%d",&num);
	voidTable(num);
	return 0;
}
voidTable(int num)
{
	int i;
	for(i=1;i<=10;i++){
			printf("%d*%d=%d",num,i,num*i);
	}
	printf("\n");
}
