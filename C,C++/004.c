#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n, tong = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) tong += i;
    }
    printf("Tong cac so nguyen to <= %d la: %d\n", n, tong);
    return 0;
}



//2
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, a[100];
    printf("Nhap n: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    int maxVal = a[0];
    for (int i = 1; i < n; i++) {
        if (abs(a[i]) > abs(maxVal)) {
            maxVal = a[i];
        }
    }
    printf("Phan tu co gia tri tuyet doi lon nhat: %d\n", maxVal);
    return 0;
}



//3
#include <stdio.h>
#include <string.h>

void chuanHoa(char s[]) {
    int start = 0, end = strlen(s) - 1;
    while (s[start] == ' ') start++;
    while (s[end] == ' ') end--;
    
    int j = 0;
    for (int i = start; i <= end; i++) {
        s[j++] = s[i];
    }
    s[j] = '\0';
}

int main() {
    char s[100];
    printf("Nhap xau: "); fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = 0;
    chuanHoa(s);
    printf("Xau sau chuan hoa: '%s'\n", s);
    return 0;
}



//4
#include <stdio.h>

typedef struct {
    char maHV[11];
    char hoTen[51];
    float diem;
} HocVien;

void nhapDS(HocVien ds[], int n) {
    for (int i = 0; i < n; i++) {
        printf("HV thu %d: ", i+1);
        scanf("%s %s %f", ds[i].maHV, ds[i].hoTen, &ds[i].diem);
    }
}

void timMin(HocVien ds[], int n) {
    int minIdx = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].diem < ds[minIdx].diem) minIdx = i;
    }
    printf("HV diem thap nhat: %s - %.2f\n", ds[minIdx].hoTen, ds[minIdx].diem);
}

int main() {
    int n;
    HocVien ds[100];
    printf("Nhap so luong HV: "); scanf("%d", &n);
    nhapDS(ds, n);
    timMin(ds, n);
    return 0;
}