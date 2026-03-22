#include <stdio.h>

int main() {
    int n, tong = 0;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 4 == 0) {
            tong += i;
        }
    }
    printf("Tong cac so chia het cho 4 tu 1 den %d la: %d\n", n, tong);
    return 0;
}



//2
#include <stdio.h>

int main() {
    int n, a[100];
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Cac phan tu chan trong mang: ");
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
        }
    }
    printf("\n");
    return 0;
}



//3
#include <stdio.h>
#include <string.h>

void daoNguoc(char s[]) {
    int len = strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }
}

int main() {
    char s[100];
    printf("Nhap xau: ");
    fgets(s, sizeof(s), stdin);
    // Xoa ky tu newline do fgets them vao
    s[strcspn(s, "\n")] = 0; 
    
    daoNguoc(s);
    printf("Xau sau khi dao nguoc: %s\n", s);
    return 0;
}



//4
#include <stdio.h>

typedef struct {
    char maSP[11];
    char tenSP[51];
    float gia;
} SanPham;

void nhapSP(SanPham ds[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap SP thu %d:\n", i + 1);
        printf("Ma: "); scanf("%s", ds[i].maSP);
        printf("Ten: "); fflush(stdin); gets(ds[i].tenSP);
        printf("Gia: "); scanf("%f", &ds[i].gia);
    }
}

void hienThiSP(SanPham ds[], int n) {
    printf("\nDanh sach san pham gia > 100000:\n");
    for (int i = 0; i < n; i++) {
        if (ds[i].gia > 100000) {
            printf("%s - %s - %.0f\n", ds[i].maSP, ds[i].tenSP, ds[i].gia);
        }
    }
}

int main() {
    int n;
    SanPham ds[100];
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    nhapSP(ds, n);
    hienThiSP(ds, n);
    return 0;
}