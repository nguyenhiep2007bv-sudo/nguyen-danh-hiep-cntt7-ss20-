#include<stdio.h>

struct student{
	char name[50];
	int age;
	char phoneNumber[10];
};

int main (){
	struct student student1;
	strcpy(student1.name,"Nguyen Xuan Son ");
	student1.age=18;
	strcpy(student1.phoneNumber,"0123456789");
	
	printf("Ten sinh vien : %s\n",student1.name);
	printf("Tuoi : %d\n",student1.age);
	printf("SDT : %s",student1.phoneNumber);
}

