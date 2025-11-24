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

void insertStudent(int *n, struct student sv[]) {
    if (*n >= MAX) {
        printf("\n=> Khong the them, mang da day!\n");
        return;
    }

    int pos;
    printf("Nhap vi tri can chen: ");
    scanf("%d", &pos);
    fflush(stdin);

    if (pos < 1 || pos > *n + 1) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    struct student newStudent;

//    printf("Nhap ID: ");
//    scanf("%d", &newStudent.id);
//    getchar();

    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';

    for (int i = *n; i >= pos; i--) {
        sv[i] = sv[i-1];
    }

    sv[pos-1] = newStudent;
    (*n)++;

    printf("\n=> Da chen sinh vien moi vao vi tri %d\n", pos);
}

int main() {
    struct student sv[MAX];
    int n = 0, choose;

    do {
        printf("\n|============= MENU ============|\n");
        printf("|1. Nhap thong tin sinh vien    |\n");
        printf("|2. Hien thi danh sach sinh vien|\n");
        printf("|3. Chen sinh vien              |\n");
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
            	insertStudent(&n,sv);
                break;
            case 4:
                printf("\nThoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }
    } while (choose != 4);

}

