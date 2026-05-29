#include "SanXuat.h"
#include <iostream>

using namespace std;

void SanXuat::nhap() {
    NhanVien::nhap();
    cout << "Nhap so san pham: ";
    cin >> soSanPham;
    cout << "Nhap luong co ban: ";
    cin >> luongCoBan;
    luong = luongCoBan + soSanPham * 5; 
}

void SanXuat::xuat() {
    NhanVien::xuat();
    cout << "Luong co ban: " << luongCoBan << endl;
    cout << "So san pham: " << soSanPham << endl;
}