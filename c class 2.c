#include<stdio.h>
#define PI 3.14
int main()
{
	char studentname[20]="kalaivani";
	int mark=85;
	float average=82.5;
	printf("student name:%s\n",studentname);
	printf("mark:%d\n",mark);
	printf("average:%.2f\n",average);
	printf("PI value:%.2f\n",PI);
	if(mark>50)
	printf("result is pass\n");
	else
	printf("result is fail\n");
	return 0;
}