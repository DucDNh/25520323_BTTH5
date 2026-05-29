#include "VanPhong.h"

#include <iostream>

using namespace std;

void VanPhong::nhap() {
    NhanVien::nhap();
    cout << "Nhap so ngay lam: ";
    cin >> soNgayLam;
    luong = soNgayLam * 100;
}

void VanPhong::xuat() {
    NhanVien::xuat();
    cout << "So ngay lam: " << soNgayLam << endl;
}