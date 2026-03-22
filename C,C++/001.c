#include <stdio.h>

int main() {
    int n, tong = 0;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) { // Neu i chia 2 du khac 0 thi la so le
            tong += i;
        }
    }
    printf("Tong cac so le tu 1 den %d la: %d\n", n, tong);
    return 0;
}


//2
#include <stdio.h>

int main() {
    int n, a[100];
    printf("Nhap n (0 < n <= 100): ");
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
    }

    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == max) dem++;
    }

    printf("Gia tri lon nhat: %d, So lan xuat hien: %d\n", max, dem);
    return 0;
}


//3
#include <stdio.h>
#include <string.h>

int demInHoa(char s[]) {
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') count++;
    }
    return count;
}

int main() {
    char s[100];
    printf("Nhap xau: ");
    fgets(s, sizeof(s), stdin);
    printf("So ky tu in hoa: %d\n", demInHoa(s));
    return 0;
}


//4
#include <stdio.h>

typedef struct {
    char maSV[16];
    char hoTen[51];
    float diemTB;
} SinhVien;

void nhapSV(SinhVien ds[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Sinh vien thu %d:\n", i+1);
        printf("Ma SV: "); scanf("%s", ds[i].maSV);
        printf("Ho ten: "); fflush(stdin); gets(ds[i].hoTen);
        printf("Diem TB: "); scanf("%f", &ds[i].diemTB);
    }
}

void timSVGioi(SinhVien ds[], int n) {
    printf("\nSinh vien diem >= 8.0:\n");
    for (int i = 0; i < n; i++) {
        if (ds[i].diemTB >= 8.0) 
            printf("%s - %s - %.2f\n", ds[i].maSV, ds[i].hoTen, ds[i].diemTB);
    }
}

int main() {
    int n;
    SinhVien ds[100];
    printf("Nhap so luong SV: "); scanf("%d", &n);
    nhapSV(ds, n);
    timSVGioi(ds, n);
    return 0;
}