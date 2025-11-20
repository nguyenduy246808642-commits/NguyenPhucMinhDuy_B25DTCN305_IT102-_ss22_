#include <stdio.h>
#include <string.h>

#define MAX 100

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};
void removeNewline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

int main() {
    struct Contact contacts[MAX];
    int count = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1: {
                if (count >= MAX) {
                    printf("Danh sach da day!\n");
                    break;
                }

                printf("Nhap ten: ");
                fgets(contacts[count].name, 50, stdin);
                removeNewline(contacts[count].name);

                printf("Nhap so dien thoai: ");
                fgets(contacts[count].phoneNumber, 15, stdin);
                removeNewline(contacts[count].phoneNumber);

                printf("Nhap email: ");
                fgets(contacts[count].email, 50, stdin);
                removeNewline(contacts[count].email);

                count++;
                printf("Da them lien he!\n");
                break;
            }

            case 2: {
                if (count == 0) {
                    printf("Chua co lien he nao!\n");
                } else {
                    printf("\n--- Danh sach lien he ---\n");
                    for (int i = 0; i < count; i++) {
                        printf("\nLien he %d:\n", i + 1);
                        printf("  Ten: %s\n", contacts[i].name);
                        printf("  SDT: %s\n", contacts[i].phoneNumber);
                        printf("  Email: %s\n", contacts[i].email);
                    }
                }
                break;
            }

            case 3: {
                char searchName[50];
                printf("Nhap ten can tim: ");
                fgets(searchName, 50, stdin);
                removeNewline(searchName);

                int found = 0;
                for (int i = 0; i < count; i++) {
                    if (strcasecmp(contacts[i].name, searchName) == 0) {
                        printf("\nTim thay lien he:\n");
                        printf("  Ten: %s\n", contacts[i].name);
                        printf("  SDT: %s\n", contacts[i].phoneNumber);
                        printf("  Email: %s\n", contacts[i].email);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("Khong tim thay ten\n");
                }
                break;
            }

            case 4: {
                char deleteName[50];
                printf("Nhap ten can xoa: ");
                fgets(deleteName, 50, stdin);
                removeNewline(deleteName);

                int index = -1;
                for (int i = 0; i < count; i++) {
                    if (strcasecmp(contacts[i].name, deleteName) == 0) {
                        index = i;
                        break;
                    }
                }

                if (index == -1) {
                    printf("Khong tim thay lien he de xoa!\n");
                } else {
                    for (int i = index; i < count - 1; i++) {
                        contacts[i] = contacts[i + 1];
                    }
                    count--;
                    printf("Da xoa lien he!\n");
                }
                break;
            }
            case 5:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le\n");
        }

    } while (choice != 5);
}


