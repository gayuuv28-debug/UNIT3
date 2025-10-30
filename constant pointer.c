#include<stdio.h>
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	int *const *ptr;
	ptr=&a;
	printf("%d",*ptr);
	ptr=&b;
	printf("%d",*ptr);
	return 0;
}