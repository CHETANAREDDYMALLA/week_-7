#include<stdio.h>
int fact (int);
int main()
{
	int n,res;
	printf("\n Enter the value of n",n);
	scanf("%d",&n);
	res =fact (n);
	printf("\nThe factorial =%d",res);
	return 0;
}
int fact(int n)
{
	int i,fc=1;
	for(i=1;i<=n;i++){
		fc=fc*i;
	}
	return fc;
	
}
