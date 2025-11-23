#include <stdio.h>
#include <string.h>

struct Date {
    int ngay, thang, nam;
};

struct SinhVien {
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[50];
    char dienThoai[20];
};

int main() {
    struct SinhVien ds[100];
    int n = 0;
    int choice;
    char searchMa[20];

    while (1) {
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi thong tin sinh vien\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma sinh vien\n");
        printf("5. Cap nhat thong tin sinh vien theo ma sinh vien\n");
        printf("6. Sap xep sinh vien theo ho ten (A-Z)\n");
        printf("7. Tim kiem sinh vien theo ma sinh vien\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            printf("Nhap so luong sinh vien: ");
            scanf("%d", &n);
            getchar();
            for (int i = 0; i < n; i++) {
                printf("Ma SV: ");
                fgets(ds[i].maSV, 20, stdin);
                ds[i].maSV[strcspn(ds[i].maSV, "\n")] = '\0';
                printf("Ho ten: ");
                fgets(ds[i].hoTen, 50, stdin);
                ds[i].hoTen[strcspn(ds[i].hoTen, "\n")] = '\0';
                printf("Ngay sinh (d m y): ");
                scanf("%d %d %d", &ds[i].ngaySinh.ngay, &ds[i].ngaySinh.thang, &ds[i].ngaySinh.nam);
                getchar();
                printf("Dia chi: ");
                fgets(ds[i].diaChi, 50, stdin);
                ds[i].diaChi[strcspn(ds[i].diaChi, "\n")] = '\0';
                printf("Dien thoai: ");
                fgets(ds[i].dienThoai, 20, stdin);
                ds[i].dienThoai[strcspn(ds[i].dienThoai, "\n")] = '\0';
            }
        }

        else if (choice == 2) {
            if (n == 0) printf("Chua co du lieu\n");
            else {
                for (int i = 0; i < n; i++) {
                    printf("Ma SV: %s\n", ds[i].maSV);
                    printf("Ho ten: %s\n", ds[i].hoTen);
                    printf("Ngay sinh: %d/%d/%d\n",
                           ds[i].ngaySinh.ngay, ds[i].ngaySinh.thang, ds[i].ngaySinh.nam);
                    printf("Dia chi: %s\n", ds[i].diaChi);
                    printf("Dien thoai: %s\n", ds[i].dienThoai);
                    printf("----------------------\n");
                }
            }
        }

        else if (choice == 3) {
            printf("Ma SV: ");
            fgets(ds[n].maSV, 20, stdin);
            ds[n].maSV[strcspn(ds[n].maSV, "\n")] = '\0';
            printf("Ho ten: ");
            fgets(ds[n].hoTen, 50, stdin);
            ds[n].hoTen[strcspn(ds[n].hoTen, "\n")] = '\0';
            printf("Ngay sinh (d m y): ");
            scanf("%d %d %d", &ds[n].ngaySinh.ngay, &ds[n].ngaySinh.thang, &ds[n].ngaySinh.nam);
            getchar();
            printf("Dia chi: ");
            fgets(ds[n].diaChi, 50, stdin);
            ds[n].diaChi[strcspn(ds[n].diaChi, "\n")] = '\0';
            printf("Dien thoai: ");
            fgets(ds[n].dienThoai, 20, stdin);
            ds[n].dienThoai[strcspn(ds[n].dienThoai, "\n")] = '\0';
            n++;
        }

        else if (choice == 4) {
            printf("Nhap ma SV can xoa: ");
            fgets(searchMa, 20, stdin);
            searchMa[strcspn(searchMa, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, searchMa) == 0) {
                    for (int j = i; j < n - 1; j++)
                        ds[j] = ds[j + 1];
                    n--;
                    found = 1;
                    printf("Da xoa!\n");
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 5) {
            printf("Nhap ma SV can cap nhat: ");
            fgets(searchMa, 20, stdin);
            searchMa[strcspn(searchMa, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, searchMa) == 0) {
                    printf("Ho ten moi: ");
                    fgets(ds[i].hoTen, 50, stdin);
                    ds[i].hoTen[strcspn(ds[i].hoTen,"\n")]='\0';
                    printf("Ngay sinh moi (d m y): ");
                    scanf("%d %d %d",&ds[i].ngaySinh.ngay,&ds[i].ngaySinh.thang,&ds[i].ngaySinh.nam);
                    getchar();
                    printf("Dia chi moi: ");
                    fgets(ds[i].diaChi,50,stdin);
                    ds[i].diaChi[strcspn(ds[i].diaChi,"\n")]='\0';
                    printf("Dien thoai moi: ");
                    fgets(ds[i].dienThoai,20,stdin);
                    ds[i].dienThoai[strcspn(ds[i].dienThoai,"\n")]='\0';
                    found = 1;
                    printf("Da cap nhat!\n");
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 6) {
            for (int i = 0; i < n - 1; i++)
                for (int j = i + 1; j < n; j++)
                    if (strcmp(ds[i].hoTen, ds[j].hoTen) > 0) {
                        struct SinhVien temp = ds[i];
                        ds[i] = ds[j];
                        ds[j] = temp;
                    }
            printf("Da sap xep!\n");
        }

        else if (choice == 7) {
            printf("Nhap ma SV can tim: ");
            fgets(searchMa, 20, stdin);
            searchMa[strcspn(searchMa, "\n")] = '\0';
            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maSV, searchMa) == 0) {
                    printf("Ma SV: %s\n", ds[i].maSV);
                    printf("Ho ten: %s\n", ds[i].hoTen);
                    printf("Ngay sinh: %d/%d/%d\n",
                           ds[i].ngaySinh.ngay, ds[i].ngaySinh.thang, ds[i].ngaySinh.nam);
                    printf("Dia chi: %s\n", ds[i].diaChi);
                    printf("Dien thoai: %s\n", ds[i].dienThoai);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay\n");
        }

        else if (choice == 8) {
            break;
        }

        else {
            printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}

