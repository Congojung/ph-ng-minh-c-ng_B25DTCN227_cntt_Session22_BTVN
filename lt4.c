#include <stdio.h>
#include <string.h>

struct Date {
    int ngay, thang, nam;
};

struct DonHang {
    char maDonHang[20];
    char tenKhach[50];
    struct Date ngayDat;
    double tongTien;
    char trangThai[20];
};

int main() {
    struct DonHang ds[100];
    int n = 0, choice;
    char searchMa[20];

    while (1) {
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi thong tin don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            printf("Nhap ma don hang: ");
            fgets(ds[n].maDonHang, 20, stdin);
            ds[n].maDonHang[strcspn(ds[n].maDonHang,"\n")] = '\0';

            printf("Nhap ten khach hang: ");
            fgets(ds[n].tenKhach, 50, stdin);
            ds[n].tenKhach[strcspn(ds[n].tenKhach,"\n")] = '\0';

            printf("Nhap ngay dat (d m y): ");
            scanf("%d %d %d", &ds[n].ngayDat.ngay, &ds[n].ngayDat.thang, &ds[n].ngayDat.nam);
            getchar();

            printf("Nhap tong tien: ");
            scanf("%lf", &ds[n].tongTien);
            getchar();

            printf("Nhap trang thai: ");
            fgets(ds[n].trangThai, 20, stdin);
            ds[n].trangThai[strcspn(ds[n].trangThai,"\n")] = '\0';

            n++;
            printf("Da them don hang!\n");
        }

        else if (choice == 2) {
            if (n == 0) printf("Chua co don hang nao!\n");
            else {
                for (int i = 0; i < n; i++) {
                    printf("Ma: %s\n", ds[i].maDonHang);
                    printf("Khach: %s\n", ds[i].tenKhach);
                    printf("Ngay dat: %d/%d/%d\n", ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
                    printf("Tong tien: %.2lf\n", ds[i].tongTien);
                    printf("Trang thai: %s\n", ds[i].trangThai);
                    printf("----------------------\n");
                }
            }
        }

        else if (choice == 3) {
            printf("Nhap ma don hang can cap nhat: ");
            fgets(searchMa, 20, stdin);
            searchMa[strcspn(searchMa,"\n")] = '\0';

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maDonHang, searchMa) == 0) {
                    printf("Nhap trang thai moi: ");
                    fgets(ds[i].trangThai, 20, stdin);
                    ds[i].trangThai[strcspn(ds[i].trangThai,"\n")] = '\0';
                    printf("Da cap nhat!\n");
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay don hang!\n");
        }

        else if (choice == 4) {
            printf("Nhap ma don hang can xoa: ");
            fgets(searchMa, 20, stdin);
            searchMa[strcspn(searchMa,"\n")] = '\0';

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maDonHang, searchMa) == 0) {
                    for (int j = i; j < n - 1; j++)
                        ds[j] = ds[j + 1];
                    n--;
                    found = 1;
                    printf("Da xoa!\n");
                    break;
                }
            }
            if (!found) printf("Khong tim thay don hang!\n");
        }

        else if (choice == 5) {
            for (int i = 0; i < n - 1; i++)
                for (int j = i + 1; j < n; j++)
                    if (ds[i].tongTien > ds[j].tongTien) {
                        struct DonHang temp = ds[i];
                        ds[i] = ds[j];
                        ds[j] = temp;
                    }
            printf("Da sap xep tang dan!\n");
        }

        else if (choice == 6) {
            printf("Nhap ma don hang can tim: ");
            fgets(searchMa, 20, stdin);
            searchMa[strcspn(searchMa,"\n")] = '\0';

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(ds[i].maDonHang, searchMa) == 0) {
                    printf("Ma: %s\n", ds[i].maDonHang);
                    printf("Khach: %s\n", ds[i].tenKhach);
                    printf("Ngay dat: %d/%d/%d\n", ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
                    printf("Tong tien: %.2lf\n", ds[i].tongTien);
                    printf("Trang thai: %s\n", ds[i].trangThai);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Khong tim thay don hang!\n");
        }

        else if (choice == 7) {
            break;
        }

        else {
            printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}

