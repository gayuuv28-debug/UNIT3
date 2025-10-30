#include<stdio.h>
void demo ()
{
	static int count=0;
	count++;
	printf("count=%d\n",count);
}
int main()
{
	for(int i=0;i<3;i++)
	demo();
	return 0;
}