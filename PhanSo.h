#ifndef PHANSO_H
#define PHANSO_H

class PhanSo {
private:
    int iTu;
    int iMau;

    // Hàm hỗ trợ tìm Ước chung lớn nhất để rút gọn
    int UCLN(int a, int b);

public:
    // Constructor mặc định (khởi tạo phân số 0/1)
    PhanSo();
    
    // Constructor có tham số
    PhanSo(int tu, int mau);

    void Nhap();
    void Xuat();
    void RutGon();
    
    // Các phép toán (truyền tham chiếu hằng để tối ưu và không làm thay đổi ps truyền vào)
    PhanSo tinhTong(const PhanSo& ps);
    PhanSo tinhHieu(const PhanSo& ps);
    PhanSo tinhTich(const PhanSo& ps);
    PhanSo tinhThuong(const PhanSo& ps);
    
    // Trả về 1 nếu > ps, -1 nếu < ps, 0 nếu == ps
    int SoSanh(const PhanSo& ps); 
};

#endif