#include "PhanSo.h"
#include <iostream>
#include <cmath> // Để dùng hàm abs()

using namespace std;

// Constructor mặc định
PhanSo::PhanSo() {
    iTu = 0;
    iMau = 1;
}

// Constructor có tham số
PhanSo::PhanSo(int tu, int mau) {
    iTu = tu;
    iMau = (mau != 0) ? mau : 1; // Ràng buộc cơ bản
    RutGon();
}

// Tìm ước chung lớn nhất bằng thuật toán Euclid
int PhanSo::UCLN(int a, int b) {
    a = abs(a);
    b = abs(b);
    if (a == 0 || b == 0) return a + b;
    while (a != b) {
        if (a > b) a -= b;
        else b -= a;
    }
    return a;
}

// Hàm rút gọn và chuẩn hóa dấu
void PhanSo::RutGon() {
    if (iTu == 0) {
        iMau = 1;
        return;
    }
    
    int uc = UCLN(iTu, iMau);
    iTu /= uc;
    iMau /= uc;

    // Chuẩn hóa dấu: Nếu mẫu âm thì chuyển dấu lên tử
    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
}

// Nhập phân số có ràng buộc mẫu số khác 0
void PhanSo::Nhap() {
    cout << "Nhap tu so: ";
    cin >> iTu;
    do {
        cout << "Nhap mau so (khac 0): ";
        cin >> iMau;
        if (iMau == 0) {
            cout << "-> Lỗi: Mau so phai khac 0. Vui long nhap lai!\n";
        }
    } while (iMau == 0);
    
    RutGon(); // Tự động rút gọn sau khi nhập
}

// Xuất phân số với các trường hợp đặc biệt (số nguyên)
void PhanSo::Xuat() {
    if (iTu == 0) {
        cout << "0";
    } else if (iMau == 1) {
        cout << iTu; // Trường hợp phân số là số nguyên (VD: 5/1 -> 5)
    } else {
        cout << iTu << "/" << iMau;
    }
}

// Tính Tổng: a/b + c/d = (a*d + b*c) / (b*d)
PhanSo PhanSo::tinhTong(const PhanSo& ps) {
    PhanSo kq;
    kq.iTu = (this->iTu * ps.iMau) + (ps.iTu * this->iMau);
    kq.iMau = this->iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

// Tính Hiệu: a/b - c/d = (a*d - b*c) / (b*d)
PhanSo PhanSo::tinhHieu(const PhanSo& ps) {
    PhanSo kq;
    kq.iTu = (this->iTu * ps.iMau) - (ps.iTu * this->iMau);
    kq.iMau = this->iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

// Tính Tích: a/b * c/d = (a*c) / (b*d)
PhanSo PhanSo::tinhTich(const PhanSo& ps) {
    PhanSo kq;
    kq.iTu = this->iTu * ps.iTu;
    kq.iMau = this->iMau * ps.iMau;
    kq.RutGon();
    return kq;
}

// Tính Thương: a/b / c/d = (a*d) / (b*c)
PhanSo PhanSo::tinhThuong(const PhanSo& ps) {
    PhanSo kq;
    if (ps.iTu == 0) {
        cout << "\n[Canh bao]: Loi chia cho 0! Tra ve phan so 0/1.";
        return kq; // Trả về 0/1 nếu chia cho 0
    }
    kq.iTu = this->iTu * ps.iMau;
    kq.iMau = this->iMau * ps.iTu;
    kq.RutGon();
    return kq;
}

// So sánh 2 phân số: Quy đồng mẫu số và so sánh tử số
// Vì RutGon() đã đảm bảo mẫu luôn dương, ta chỉ cần so sánh tử chéo
int PhanSo::SoSanh(const PhanSo& ps) {
    // Ép kiểu sang long long để tránh tràn số (overflow) khi nhân chéo
    long long tu1 = (long long)this->iTu * ps.iMau;
    long long tu2 = (long long)ps.iTu * this->iMau;
    
    if (tu1 > tu2) return 1;
    if (tu1 < tu2) return -1;
    return 0;
}