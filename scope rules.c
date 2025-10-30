#include<stdio.h>
int globalvar=100;
void show()
{
int localvar=50;
printf("Local:%d,Global:%d\n",localvar,globalvar);
}
int main()
{
	show();
	printf("Accessing global in main:%d\n",globalvar);
	return 0;
}