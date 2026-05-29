#include "Dat.h"
#include <iostream>

using namespace std;

void Dat::nhap() {
    GiaoDich::nhap();
    cout << "Nhap loai dat (A, B, C): ";
    cin >> loaiDat;
    do {     
        cout << "Nhap loai dat (A, B, C): ";
        cin >> loaiDat;
        if (loaiDat != 'A' && loaiDat != 'B' && loaiDat != 'C') {
            cout << "Loai dat khong hop le. Vui long nhap lai." << endl;
        }
    } while (loaiDat != 'A' && loaiDat != 'B' && loaiDat != 'C');
    if (loaiDat == 'A') {
        thanhTien = dienTich * donGia * 1.5;
    } else if (loaiDat == 'B' || loaiDat == 'C') {
        thanhTien = dienTich * donGia;
    }
}

void Dat::xuat() {
    GiaoDich::xuat();
    cout << "Loai dat: " << loaiDat << endl;
}