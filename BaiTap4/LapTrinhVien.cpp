#include "LapTrinhVien.h"

LapTrinhVien::LapTrinhVien() : soGioOT(0) {}

void LapTrinhVien::nhap() {
    NhanVien::nhap();
    cout << "Nhap so gio OT: ";
    cin >> soGioOT;
}

void LapTrinhVien::xuat() const {
    NhanVien::xuat();
    cout << " | Gio OT: " << soGioOT << " | Tong luong: " << tinhLuong() << "\n";
}

long long LapTrinhVien::tinhLuong() const {
    return luongCoBan + soGioOT * 200000;
}