#include "NhaPho.h"
#include <iostream>

using namespace std;

void NhaPho::nhap() {
    GiaoDich::nhap();
    cout << "Nhap dia chi: ";
    getline(cin >> ws, diaChi);
    do {
        cout << "Nhap loai nha (cao cap, thuong): ";
        getline(cin >> ws, loaiNha);
        if (loaiNha == "cao cap") {
            thanhTien = dienTich * donGia;
        } else if (loaiNha == "thuong") {
            thanhTien = dienTich * donGia * 0.9;
        } else {
            cout << "Loai nha khong hop le. Vui long nhap lai." << endl;
        }
    } while (loaiNha != "cao cap" && loaiNha != "thuong");
}

void NhaPho::xuat() {
    GiaoDich::xuat();
    cout << "Loai nha: " << loaiNha << endl;
    cout << "Dia chi: " << diaChi << endl;
}