#include "GiaoDich.h"
#include <iostream>

using namespace std;

void GiaoDich::nhap() {
    cout << "Nhap ma giao dich: ";
    cin >> maGiaoDich;
    cout << "Nhap ngay giao dich:\n";
    ngayGiaoDich.nhap();
    cout << "Nhap don gia: ";
    cin >> donGia;
    cout << "Nhap dien tich: ";
    cin >> dienTich;
}

void GiaoDich::xuat() {
    cout << "Ma giao dich: " << maGiaoDich << endl;
    cout << "Ngay giao dich: ";
    ngayGiaoDich.xuat();
    cout << endl;
    cout << "Don gia: " << donGia << endl;
    cout << "Dien tich: " << dienTich << endl;
    cout << "Thanh tien: " << thanhTien << endl;
}

void GiaoDich::setLoaiGiaoDich(int loai) {
    loaiGiaoDich = loai;
}
