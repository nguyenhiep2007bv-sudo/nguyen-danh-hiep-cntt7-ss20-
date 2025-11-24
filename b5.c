#include <stdio.h>
#include <string.h>
#define MAX 50

struct student {
	int id; 
    char name[50];
    int age;
    char phoneNumber[20];
};

void inPutStudent(int *n) {
    do {
        printf("Nhap so luong sinh vien: ");
        scanf("%d", n);
        if (*n <= 0 || *n > MAX) {
            printf("Loi - hay nhap lai!");
        }
    } while (*n <= 0 || *n > MAX);
}

void informationStudent(int n, struct student sv[]) {
    for (int i = 0; i < n; i++) {
        fflush(stdin); 
        printf("\nNhap thong tin sinh vien %d :\n", i+1);
        sv[i].id = i + 1;

        printf("Nhap ho va ten: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);
        fflush(stdin);

        printf("Nhap so dien thoai: ");
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
        sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
    }
}

void displayStudent(int n, struct student sv[]) {
    if (n == 0) {
        printf("\nChua co du lieu sinh vien!\n");
        return;
    }
    printf("\n\t\t\tDanh sach sinh vien\n"); 

    for (int i=0;i<67;i++){
    	printf("=");
	} 
    printf("\n| %-4s | %-30s | %-5s | %-15s |\n", "STT", "Ho Va Ten", "Tuoi", "SDT");
    for (int i=0;i<67;i++){
    	printf("=");
	} 
    for (int i = 0; i < n; i++) {
        printf("\n| %-4d | %-30s | %-5d | %-15s |\n",i + 1, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }
    for (int i=0;i<67;i++){
    	printf("=");
	} 
	printf("\n\n"); 
}

void findidStudent(int n,struct student sv[]){
    int id, found = 0;
    printf("Tim kiem id : ");
    scanf("%d", &id);
    fflush(stdin);

    for (int i = 0; i < n; i++) {
        if (sv[i].id == id) {
            found = 1;
		            
	for(int i=0 ;i<59;i++){
		printf("="); 
	} 
	printf("\n|       Tim thay sinh vien theo ID: %-4d                |\n", id);
	for(int i=0 ;i<57;i++){
		printf("="); 
	} 
	printf("\n| %-20s | %-30s |\n", "Ho va ten cu", sv[i].name);
	for(int i=0 ;i<57i++){
		printf("="); 
	} 
	printf("\n| %-20s | %-30d |\n", "Tuoi cu", sv[i].age);
	for(int i=0 ;i<57;i++){
		printf("="); 
	} 
            printf("\nTen moi sinh vien : ");
            fgets(sv[i].name, 50, stdin);
            sv[i].name[strcspn(sv[i].name, "\n")] = 0; 

            printf("Tuoi moi sinh vien : ");
            scanf("%d", &sv[i].age);
            fflush(stdin); 

            printf("Thong tin da duoc cap nhat !\n");
            break; 
        }
    }
    if (found == 0) {
        printf("Khong tim thay id cua hoc sinh %d\n", id);
    }
}

int main() {
    struct student sv[MAX];
    int n = 0, choose;

    do {
        printf("\n|============= MENU ============|\n");
        printf("|1. Nhap thong tin sinh vien    |\n");
        printf("|2. Hien thi danh sach sinh vien|\n");
        printf("|3. Tim kiem sinh vien theo ten |\n");
        printf("|4. Thoat                       |\n");
        printf("|===============================|\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choose);

        switch (choose) {
            case 1:
                inPutStudent(&n);
                informationStudent(n, sv);
                break;
            case 2:
                displayStudent(n, sv);
                break;
            case 3:
            	findidStudent(n,sv);
                break;
            case 4:
                printf("\nThoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }
    } while (choose != 4);

}

