#include <iostream>
#include "PhanSo.h"

using namespace std;

int main() {
    PhanSo ps1, ps2;

    cout << "--- CHUONG TRINH TINH TOAN PHAN SO ---\n\n";
    
    cout << "* NHAP PHAN SO THU 1:\n";
    ps1.Nhap();
    cout << "* NHAP PHAN SO THU 2:\n";
    ps2.Nhap();

    cout << "\n----------------------------------\n";
    cout << "Phan so 1 (da rut gon): "; ps1.Xuat(); cout << "\n";
    cout << "Phan so 2 (da rut gon): "; ps2.Xuat(); cout << "\n";
    
    // 1. Kiểm tra phép toán
    PhanSo tong = ps1.tinhTong(ps2);
    cout << "\nTong 2 phan so: "; tong.Xuat();
    
    PhanSo hieu = ps1.tinhHieu(ps2);
    cout << "\nHieu 2 phan so: "; hieu.Xuat();
    
    PhanSo tich = ps1.tinhTich(ps2);
    cout << "\nTich 2 phan so: "; tich.Xuat();
    
    PhanSo thuong = ps1.tinhThuong(ps2);
    cout << "\nThuong 2 phan so: "; thuong.Xuat();
    
    // 2. Kiểm tra so sánh
    cout << "\n\nSo sanh:\n";
    int ss = ps1.SoSanh(ps2);
    if (ss == 1) {
        ps1.Xuat(); cout << " LON HON "; ps2.Xuat();
    } else if (ss == -1) {
        ps1.Xuat(); cout << " NHO HON "; ps2.Xuat();
    } else {
        ps1.Xuat(); cout << " BANG "; ps2.Xuat();
    }
    cout << "\n----------------------------------\n";

    return 0;
}