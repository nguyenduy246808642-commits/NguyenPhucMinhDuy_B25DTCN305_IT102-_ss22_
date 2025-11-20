#include<stdio.h>
#include <stdio.h>
#include <string.h>

#define MAX 100
struct Date {
    int day, month, year;
};
struct Order {
    char id[20];
    char customerName[50];
    struct Date orderDate;
    double totalAmount;
    char status[20];
};
void removeNewline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

int main() {
    struct Order orders[MAX];
    int count = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi tat ca don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: {
                if (count >= MAX) {
                    printf("Danh sach da day!\n");
                    break;
                }

                printf("Nhap ma don hang: ");
                fgets(orders[count].id, 20, stdin);
                removeNewline(orders[count].id);

                printf("Nhap ten khach hang: ");
                fgets(orders[count].customerName, 50, stdin);
                removeNewline(orders[count].customerName);

                printf("Nhap ngay dat hang (ngay thang nam): ");
                scanf("%d %d %d", &orders[count].orderDate.day,
                                  &orders[count].orderDate.month,
                                  &orders[count].orderDate.year);

                printf("Nhap tong tien: ");
                scanf("%lf", &orders[count].totalAmount);
                getchar();

                printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
                fgets(orders[count].status, 20, stdin);
                removeNewline(orders[count].status);

                count++;
                printf("Da them don hang!\n");
                break;
            }
            case 2: {
                if (count == 0) {
                    printf("Chua co don hang nao!\n");
                } else {
                    printf("\n--- Danh sach don hang ---\n");
                    for (int i = 0; i < count; i++) {
                        printf("\nDon hang %d:\n", i + 1);
                        printf("  Ma: %s\n", orders[i].id);
                        printf("  Khach: %s\n", orders[i].customerName);
                        printf("  Ngay: %02d/%02d/%04d\n",
                               orders[i].orderDate.day,
                               orders[i].orderDate.month,
                               orders[i].orderDate.year);
                        printf("  Tong tien: %.2f\n", orders[i].totalAmount);
                        printf("  Trang thai: %s\n", orders[i].status);
                    }
                }
                break;
            }
            case 3: {
                char searchID[20];
                printf("Nhap ma don hang can cap nhat: ");
                fgets(searchID, 20, stdin);
                removeNewline(searchID);

                int found = 0;
                for (int i = 0; i < count; i++) {
                    if (strcmp(orders[i].id, searchID) == 0) {
                        printf("Nhap trang thai moi: ");
                        fgets(orders[i].status, 20, stdin);
                        removeNewline(orders[i].status);
                        printf("Da cap nhat!\n");
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("Khong tim thay don hang!\n");
                break;
            }
            case 4: {
                char deleteID[20];
                printf("Nhap ma don hang can xoa: ");
                fgets(deleteID, 20, stdin);
                removeNewline(deleteID);

                int index = -1;
                for (int i = 0; i < count; i++) {
                    if (strcmp(orders[i].id, deleteID) == 0) {
                        index = i;
                        break;
                    }
                }

                if (index == -1) {
                    printf("Khong tim thay don hang!\n");
                } else {
                    for (int i = index; i < count - 1; i++) {
                        orders[i] = orders[i + 1];
                    }
                    count--;
                    printf("Da xoa don hang!\n");
                }
                break;
            }
            case 5: {
                int mode;
                printf("1. Tang dan\n2. Giam dan\nChon cach sap xep: ");
                scanf("%d", &mode);

                for (int i = 0; i < count - 1; i++) {
                    for (int j = i + 1; j < count; j++) {
                        int condition =
                            (mode == 1 && orders[i].totalAmount > orders[j].totalAmount) ||
                            (mode == 2 && orders[i].totalAmount < orders[j].totalAmount);

                        if (condition) {
                            struct Order temp = orders[i];
                            orders[i] = orders[j];
                            orders[j] = temp;
                        }
                    }
                }
                printf("Da sap xep thanh cong!\n");
                break;
            }
            case 6: {
                char searchID[20];
                printf("Nhap ma don hang can tim: ");
                fgets(searchID, 20, stdin);
                removeNewline(searchID);

                int found = 0;
                for (int i = 0; i < count; i++) {
                    if (strcmp(orders[i].id, searchID) == 0) {
                        printf("\n--- Thong tin don hang ---\n");
                        printf("Ma: %s\n", orders[i].id);
                        printf("Khach: %s\n", orders[i].customerName);
                        printf("Ngay: %02d/%02d/%04d\n",
                               orders[i].orderDate.day,
                               orders[i].orderDate.month,
                               orders[i].orderDate.year);
                        printf("Tong tien: %.2f\n", orders[i].totalAmount);
                        printf("Trang thai: %s\n", orders[i].status);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("Khong tim thay don hang!\n");
                break;
            }

            case 7:
                printf("Thoat chuong trinh\n");
                break;

            default:
                printf("Lua chon khong hop le\n");
        }
    } while (choice != 7);
}

