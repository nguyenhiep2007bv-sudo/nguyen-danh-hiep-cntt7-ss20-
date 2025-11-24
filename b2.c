#include<stdio.h>

struct student{
	char name[50];
	int age;
	char phoneNumber[20];
};
int main (){
	struct student student1;
	
	printf("\nHay nhap ten sinh vien : ");
	fgets(student1.name,sizeof(student1.name),stdin);
	printf("\nHay nhap tuoi sinh vien : ");
	scanf("%d",&student1.age);
	getchar();
//	fflush(stdin);
	printf("\nHay nhap SDT cua sinh vien : ");
	fgets(student1.phoneNumber,sizeof(student1.phoneNumber),stdin);
	
	printf("\n------------------------------------");
	printf("\nTen sinh vien : %s",student1.name);
	printf("\nTuoi : %d\n",student1.age);
	printf("\nSTD : %s",student1.phoneNumber);
	
}


