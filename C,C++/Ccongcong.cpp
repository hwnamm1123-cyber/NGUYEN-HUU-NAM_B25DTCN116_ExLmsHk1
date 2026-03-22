#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>

using namespace std;

class KhoaHoc {
private:
    string maKH;
    string tenKH;
    int soTinChi;
    double hocPhi;

public:
    // Constructor
    KhoaHoc() {}
    KhoaHoc(string ma, string ten, int stc, double hp) 
        : maKH(ma), tenKH(ten), soTinChi(stc), hocPhi(hp) {}

    // Getter & Setter
    string getMa() { return maKH; }
    string getTen() { return tenKH; }
    double getHocPhi() { return hocPhi; }

    void setTen(string ten) { tenKH = ten; }
    void setSoTinChi(int stc) { soTinChi = stc; }
    void setHocPhi(double hp) { hocPhi = hp; }

    // Nhap/Xuat
    void nhap() {
        cout << "Nhap ma khoa hoc: "; cin >> maKH;
        cin.ignore();
        cout << "Nhap ten khoa hoc: "; getline(cin, tenKH);
        cout << "Nhap so tin chi: "; cin >> soTinChi;
        cout << "Nhap hoc phi: "; cin >> hocPhi;
    }

    void hienThi() {
        cout << left << setw(10) << maKH 
             << setw(25) << tenKH 
             << setw(10) << soTinChi 
             << fixed << setprecision(0) << hocPhi << endl;
    }
};

// Ham quan ly danh sach
class QuanLyKhoaHoc {
private:
    vector<KhoaHoc> danhSach;

public:
    void themKhoaHoc() {
        KhoaHoc kh;
        kh.nhap();
        danhSach.push_back(kh);
        cout << "Them thanh cong!\n";
    }

    void hienThiTatCa() {
        if (danhSach.empty()) {
            cout << "Danh sach trong!\n";
            return;
        }
        cout << left << setw(10) << "Ma" << setw(25) << "Ten KH" << setw(10) << "STC" << "Hoc phi" << endl;
        for (auto &kh : danhSach) kh.hienThi();
    }

    void capNhat() {
        string ma;
        cout << "Nhap ma khoa hoc can sua: "; cin >> ma;
        for (auto &kh : danhSach) {
            if (kh.getMa() == ma) {
                string tenMoi;
                int stcMoi;
                double hpMoi;
                cin.ignore();
                cout << "Ten moi: "; getline(cin, tenMoi);
                cout << "So tin chi moi: "; cin >> stcMoi;
                cout << "Hoc phi moi: "; cin >> hpMoi;
                kh.setTen(tenMoi);
                kh.setSoTinChi(stcMoi);
                kh.setHocPhi(hpMoi);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay ma nay!\n";
    }

    void xoa() {
        string ma;
        cout << "Nhap ma can xoa: "; cin >> ma;
        for (auto it = danhSach.begin(); it != danhSach.end(); ++it) {
            if (it->getMa() == ma) {
                danhSach.erase(it);
                cout << "Da xoa!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }

    void timKiemTheoHocPhi() {
        double hp;
        cout << "Nhap muc hoc phi can tim: "; cin >> hp;
        bool thay = false;
        for (auto &kh : danhSach) {
            if (kh.getHocPhi() == hp) {
                kh.hienThi();
                thay = true;
            }
        }
        if (!thay) cout << "Khong co khoa hoc nao co muc hoc phi nay.\n";
    }

    void sapXep() {
        sort(danhSach.begin(), danhSach.end(), [](KhoaHoc &a, KhoaHoc &b) {
            if (a.getHocPhi() != b.getHocPhi())
                return a.getHocPhi() < b.getHocPhi(); // Tang dan hoc phi
            return a.getTen() < b.getTen(); // Trung hoc phi thi theo ten
        });
        cout << "Da sap xep xong!\n";
    }
};

int main() {
    QuanLyKhoaHoc ql;
    int chon;
    do {
        cout << "\n--- MENU QUAN LY KHOA HOC ---\n";
        cout << "1. Them khoa hoc\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Cap nhat khoa hoc\n";
        cout << "4. Xoa khoa hoc\n";
        cout << "5. Tim kiem theo hoc phi\n";
        cout << "6. Sap xep (Hoc phi & Ten)\n";
        cout << "0. Thoat\n";
        cout << "Chon chuc nang: "; cin >> chon;

        switch (chon) {
            case 1: ql.themKhoaHoc(); break;
            case 2: ql.hienThiTatCa(); break;
            case 3: ql.capNhat(); break;
            case 4: ql.xoa(); break;
            case 5: ql.timKiemTheoHocPhi(); break;
            case 6: ql.sapXep(); break;
        }
    } while (chon != 0);

    return 0;
}