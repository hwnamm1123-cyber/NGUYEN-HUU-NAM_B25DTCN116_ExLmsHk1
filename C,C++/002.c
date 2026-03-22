#include <stdio.h>

int main() {
    int n;
    long long tich = 1; // Dung long long de tranh tran so khi n lon
    int check = 0; // Bien kiem tra xem co so nao chia het cho 5 khong

    printf("Nhap vao so nguyen duong n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 5 == 0) {
            tich *= i;
            check = 1;
        }
    }

    if (check == 0) {
        printf("Khong co so nao chia het cho 5 trong khoang tu 1 den %d\n", n);
    } else {
        printf("Tich cac so chia het cho 5 tu 1 den %d la: %lld\n", n, tich);
    }

    return 0;
}



//2
#include <stdio.h>

int main() {
    int n, a[100], dem = 0;

    printf("Nhap so phan tu n (0 < n <= 100): ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            dem++;
        }
    }

    printf("So luong phan tu am trong mang la: %d\n", dem);

    return 0;
}



//3
#include <stdio.h>
#include <string.h>

int demKhoangTrang(char s[]) {
    int dem = 0;
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] == ' ') {
            dem++;
        }
    }
    return dem;
}

int main() {
    char s[100];
    printf("Nhap vao mot xau ky tu: ");
    fflush(stdin);
    gets(s); // Hoac dung fgets(s, sizeof(s), stdin);

    printf("So luong khoang trang trong xâu: %d\n", demKhoangTrang(s));

    return 0;
}



//4
#include <stdio.h>
#include <string.h>

typedef struct {
    char maNV[11];
    char hoTen[51];
    float luong;
} NhanVien;

void nhapDanhSach(NhanVien ds[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin nhan vien thu %d:\n", i + 1);
        printf("Ma NV: "); fflush(stdin); gets(ds[i].maNV);
        printf("Ho ten: "); gets(ds[i].hoTen);
        printf("Luong: "); scanf("%f", &ds[i].luong);
    }
}

void hienThiDanhSach(NhanVien ds[], int n) {
    printf("\n%-10s | %-25s | %-10s\n", "Ma NV", "Ho ten", "Luong");
    for (int i = 0; i < n; i++) {
        printf("%-10s | %-25s | %.2f\n", ds[i].maNV, ds[i].hoTen, ds[i].luong);
    }
}

void timLuongThapNhat(NhanVien ds[], int n) {
    if (n == 0) return;
    
    float minLuong = ds[0].luong;
    // Tim gia tri luong thap nhat truoc
    for (int i = 1; i < n; i++) {
        if (ds[i].luong < minLuong) {
            minLuong = ds[i].luong;
        }
    }

    printf("\nNhan vien co luong thap nhat (%.2f):\n", minLuong);
    for (int i = 0; i < n; i++) {
        if (ds[i].luong == minLuong) {
            printf("%s - %s\n", ds[i].maNV, ds[i].hoTen);
        }
    }
}

int main() {
    int n;
    NhanVien ds[100];

    printf("Nhap so luong nhan vien: ");
    scanf("%d", &n);

    nhapDanhSach(ds, n);
    hienThiDanhSach(ds, n);
    timLuongThapNhat(ds, n);

    return 0;
}