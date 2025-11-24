#include <stdio.h>
#include <string.h>

struct student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct student student1[5];

    for (int i = 0; i < 5; i++) {
        printf("\nNhap thong tin sinh vien %d\n", i + 1);

        printf("Nhap ten: ");
        fgets(student1[i].name, 50, stdin);
        student1[i].name[strcspn(student1[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &student1[i].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(student1[i].phoneNumber, 20, stdin);
        student1[i].phoneNumber[strcspn(student1[i].phoneNumber, "\n")] = '\0';
    }

    for (int i=0;i<67;i++){
    	printf("=");
	} 
    printf("\n| %-4s | %-30s | %-5s | %-15s |\n", "STT", "Ten sinh vien", "Tuoi", "So dien thoai");
    for (int i=0;i<67;i++){
    	printf("=");
	} 
    for (int i = 0; i < 5; i++) {
        printf("\n| %-4d | %-30s | %-5d | %-15s |\n",i+1,student1[i].name,student1[i].age,student1[i].phoneNumber);
    }
    for (int i=0;i<67;i++){
    	printf("=");
	} 

}

