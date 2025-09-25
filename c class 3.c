#include<stdio.h>
int main(){
	char name[50];
	int age;
	float mark1,mark2;
	int avg;
	printf("enter name:");
	scanf("%s",name);
	printf("enter a age:");
	scanf("%d",age);
	printf("enter a mark1:");
	scanf("%f",&mark1);
	printf("enter a mark2:");
	scanf("%f",&mark2);
	avg= (mark1+mark2)/2;
	printf("\n----student details-----\n");
	printf("your name is %s\n",name);
	printf("your age is %d\n",age);
	printf("your mark is %.2f and %.2f\n",mark1,mark2);
	printf("finally your average is %.2f\n",avg);
	return 0;
}