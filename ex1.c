#include<stdio.h>
#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[MAX];
    int count = 0;  
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi danh sach hoc sinh\n");
        printf("3. Tinh diem trung binh\n");
        printf("4. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1:
                if (count >= MAX) {
                    printf("Danh sach da day!\n");
                    break;
                }
                printf("Nhap ten: ");
                fgets(students[count].name, 50, stdin);
                students[count].name[strcspn(students[count].name, "\n")] = '\0';

                printf("Nhap tuoi: ");
                scanf("%d", &students[count].age);

                printf("Nhap diem: ");
                scanf("%f", &students[count].grade);

                count++;
                break;

            case 2:
                if (count == 0) {
                    printf("Chua co hoc sinh nao!\n");
                } else {
                    printf("\n--- Danh sach hoc sinh ---\n");
                    for (int i = 0; i < count; i++) {
                        printf("Hoc sinh %d:\n", i + 1);
                        printf("  Ten: %s\n", students[i].name);
                        printf("  Tuoi: %d\n", students[i].age);
                        printf("  Diem: %.2f\n", students[i].grade);
                    }
                }
                break;
            case 3:
                if (count == 0) {
                    printf("Khong co du lieu de tinh!\n");
                } else {
                    float sum = 0;
                    for (int i = 0; i < count; i++) {
                        sum += students[i].grade;
                    }
                    printf("Diem trung binh: %.2f\n", sum / count);
                }
                break;
            case 4:
                printf("Thoat chuong trinh\n");
                break;

            default:
                printf("Lua chon khong hop le\n");
        }
    } while (choice != 4);

}

