#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

struct Dish {
    int id;
    char name[50];
    float price;
};

void displayMenu(int n, struct Dish menu[]) {
    if (n == 0) {
        printf("\nMenu trong!\n");
        return;
    }

    for (int i = 0; i < 54; i++){
		printf("=");
	}
    printf("\n| %-4s | %-30s | %-10s |\n", "STT", "Ten mon", "Gia");
    for (int i = 0; i < 54; i++){
		printf("=");
	}
    printf("\n");

    for (int i = 0; i < n; i++) {
        printf("| %-4d | %-30s | %-10.2f |\n", i + 1, menu[i].name, menu[i].price);
    }

    for (int i = 0; i < 54; i++){
		printf("=");
	}
    printf("\n");
}
void insertDish(int *n, struct Dish menu[]) {
    if (*n >= MAX) {
        printf("Khong the them, menu da day!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri can chen : ");
    scanf("%d", &pos);
    fflush(stdin);

    if (pos < 1 || pos > *n + 1) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    struct Dish newDish;

    printf("Nhap ten mon: ");
    fgets(newDish.name, sizeof(newDish.name), stdin);
    newDish.name[strcspn(newDish.name, "\n")] = '\0';
    printf("Nhap gia: ");
    scanf("%f", &newDish.price);
    fflush(stdin);

    for (int i = *n; i >= pos; i--) {
        menu[i] = menu[i - 1];
    }
    menu[pos - 1] = newDish;
    (*n)++;
    printf("Da chen mon moi vao vi tri %d\n", pos);
}

void editDish(int n, struct Dish menu[]) {
    int pos;
    printf("Nhap vi tri mon can sua : ");
    scanf("%d", &pos);
    fflush(stdin);
    if (pos < 1 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Nhap ten moi: ");
    fgets(menu[pos-1].name, sizeof(menu[pos-1].name), stdin);
    menu[pos-1].name[strcspn(menu[pos-1].name, "\n")] = '\0';
    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos-1].price);
    fflush(stdin);
    printf("Da cap nhat mon tai vi tri %d\n", pos);
}

void deleteDish(int *n, struct Dish menu[]) {
    int pos;
    printf("Nhap vi tri mon can xoa : ");
    scanf("%d", &pos);
    fflush(stdin);
    if (pos < 1 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos-1; i < *n - 1; i++) {
        menu[i] = menu[i+1];
    }
    (*n)--;
    printf("Da xoa mon tai vi tri %d\n", pos);
}

void sortDescPrice(int n, struct Dish menu[]) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (menu[i].price < menu[j].price) {
                struct Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
    printf("Da sap xep giam dan theo gia!\n");
}

void sortAscPrice(int n, struct Dish menu[]) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (menu[i].price > menu[j].price) {
                struct Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
    printf("Da sap xep tang dan theo gia!\n");
}

void linearSearch(int n, struct Dish menu[]) {
    char key[50];
    fflush(stdin);
    printf("Nhap ten mon can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(menu[i].name, key) == 0) {
            printf("Tim thay: id=%d, name=%s, price=%.2f\n", menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    if (!found){
		printf("Khong tim thay mon co ten '%s'\n", key);
	}
}

void binarySearch(int n, struct Dish menu[]) {
    char key[50];
    fflush(stdin);
    printf("Nhap ten mon can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';

    int left = 0, right = n-1, found = 0;
    while (left <= right) {
        int mid = (left + right)/2;
        int cmp = strcmp(menu[mid].name, key);
        if (cmp == 0) {
            printf("Tim thay: id=%d, name=%s, price=%.2f\n", menu[mid].id, menu[mid].name, menu[mid].price);
            found = 1;
            break;
        }if(cmp < 0){
			left = mid + 1;
    	}else{
			right = mid - 1;
		}
    }
    if (!found){
	printf("Khong tim thay mon co ten '%s'\n", key);
	}
}

int main() {
    struct Dish menu[MAX] = {{1, "Pho", 30000},{2, "Bun cha", 40000},{3, "Banh mi", 20000},{4, "Com tam", 35000},{5, "Goi cuon", 25000}};

    int n = 5;
    int choose;
    do {
        printf("\n|======== MENU QUAN LY MON AN =========|\n");
        printf("|1. In danh sach mon an                |\n");
        printf("|2. Them mon an vao vi tri             |\n");
        printf("|3. Sua mon an o vi tri                |\n");
        printf("|4. Xoa mon an o vi tri                |\n");
        printf("|5. Sap xep mon an theo gia            |\n");
        printf("|6. Tim kiem mon an theo ten           |\n");
        printf("|7. Thoat                              |\n");
        printf("|======================================|\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choose);
        fflush(stdin);

        switch(choose) {
            case 1:
                displayMenu(n, menu);
                break;
            case 2:
                insertDish(&n, menu);
                displayMenu(n, menu);
                break;
            case 3:
                editDish(n, menu);
                displayMenu(n, menu);
                break;
            case 4:
                deleteDish(&n, menu);
                displayMenu(n, menu);
                break;
            case 5: {
    			char ch;
  				do {
  					printf("\n|=========================|\n");
					printf("| SAP XEP MON AN THEO GIA |");
					printf("\n|=========================|\n");
					printf("| a. Giam dan theo gia    |\n");
        			printf("| b. Tang dan theo gia    |\n");
        			printf("| c. Quay lai menu chinh  |\n");
        			printf("|=========================|\n"); 
        			printf("Lua chon: ");
        			fflush(stdin);
        			scanf(" %c", &ch);

        			switch (ch) {
            			case 'a':
                			sortDescPrice(n, menu);
                			displayMenu(n, menu);
                			break;
            			case 'b':
                			sortAscPrice(n, menu);
                			displayMenu(n, menu);
                			break;
            			case 'c':
                			printf("Quay lai menu chinh...\n");
                			break;
            			default:
                			printf("Lua chon khong hop le, vui long nhap lai!\n");
        			}
    			} while (ch != 'c');
    				break;
			}
            case 6:
                {
                    char searchChoice;
                    printf("a. Tim kiem tuyen tinh\nb. Tim kiem nhi phan\nLua chon: ");
                    scanf(" %c", &searchChoice);
                    if(searchChoice=='a') linearSearch(n, menu);
                    else if(searchChoice=='b') {
                        printf("Chu y: Menu phai da sap xep theo ten truoc khi tim kiem nhi phan!\n");
   
                        for(int i=0;i<n-1;i++){
                            for(int j=i+1;j<n;j++){
                                if(strcmp(menu[i].name, menu[j].name)>0){
                                    struct Dish tmp = menu[i];
                                    menu[i] = menu[j];
                                    menu[j] = tmp;
                                }
                            }
                        }
                        binarySearch(n, menu);
                    } else printf("Lua chon khong hop le!\n");
                }
                break;
            case 7:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choose != 7);

    return 0;
}

