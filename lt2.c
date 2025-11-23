#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact list[100];
    int count = 0;
    int choice;
    char searchName[50];

    while (1) {
        printf("1. Them lien he\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            printf("Nhap ten: ");
            fgets(list[count].name, 50, stdin);
            list[count].name[strcspn(list[count].name, "\n")] = '\0';
            printf("Nhap so dien thoai: ");
            fgets(list[count].phoneNumber, 15, stdin);
            list[count].phoneNumber[strcspn(list[count].phoneNumber, "\n")] = '\0';
            printf("Nhap email: ");
            fgets(list[count].email, 50, stdin);
            list[count].email[strcspn(list[count].email, "\n")] = '\0';
            count++;
            printf("Da them!\n");
        }

        else if (choice == 2) {
            if (count == 0) printf("Chua co lien he nao\n");
            else {
                for (int i = 0; i < count; i++) {
                    printf("Ten: %s\n", list[i].name);
                    printf("SDT: %s\n", list[i].phoneNumber);
                    printf("Email: %s\n", list[i].email);
                    printf("---------------------\n");
                }
            }
        }

        else if (choice == 3) {
            printf("Nhap ten can tim: ");
            fgets(searchName, 50, stdin);
            searchName[strcspn(searchName, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < count; i++) {
                if (strcmp(list[i].name, searchName) == 0) {
                    printf("Ten: %s\n", list[i].name);
                    printf("SDT: %s\n", list[i].phoneNumber);
                    printf("Email: %s\n", list[i].email);
                    found = 1;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 4) {
            printf("Nhap ten can xoa: ");
            fgets(searchName, 50, stdin);
            searchName[strcspn(searchName, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < count; i++) {
                if (strcmp(list[i].name, searchName) == 0) {
                    for (int j = i; j < count - 1; j++)
                        list[j] = list[j + 1];
                    count--;
                    found = 1;
                    printf("Da xoa!\n");
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 5) {
            break;
        }

        else {
            printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}

