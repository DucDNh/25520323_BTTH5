#include "CanHo.h"
#include <iostream>

using namespace std;

void CanHo::nhap() {
    GiaoDich::nhap();
    cout << "Nhap ma can ho: ";
    getline(cin >> ws, maCan);
    cout << "Nhap vi tri tang: ";
    cin >> viTriTang;
    if (viTriTang == 1) {
        thanhTien = dienTich * donGia * 2;
    } else if (viTriTang >= 15){
        thanhTien = dienTich * donGia * 1.2;
    } else {
        thanhTien = dienTich * donGia;
    }
}

void CanHo::xuat() {
    GiaoDich::xuat();
    cout << "Ma can ho: " << maCan << endl;
    cout << "Vi tri tang: " << viTriTang << endl;
}