#include "KiemChungVien.h"

KiemChungVien::KiemChungVien() : soLoi(0) {}

void KiemChungVien::nhap() {
    NhanVien::nhap();
    cout << "Nhap so loi phat hien: ";
    cin >> soLoi;
}

void KiemChungVien::xuat() const {
    NhanVien::xuat();
    cout << " | So loi: " << soLoi << " | Tong luong: " << tinhLuong() << "\n";
}

long long KiemChungVien::tinhLuong() const {
    return luongCoBan + soLoi * 50000;
}