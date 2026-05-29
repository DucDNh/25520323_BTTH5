#include "NhanVien.h"
#include <iostream>

using namespace std;

NhanVien::NhanVien() {
    hoTen = "";
    ngaySinh = CDate();
    luong = 0.0f;
}

void NhanVien::nhap() {
    cout << "Nhap ho ten: ";
    getline(cin >> ws, hoTen);
    cout << "Nhap ngay sinh (dd/mm/yyyy): ";
    cin >> ngaySinh;
}

void NhanVien::xuat() {
    cout << "Ho ten: " << hoTen << endl;
    cout << "Ngay sinh: " << ngaySinh << endl;
    cout << "Luong: " << luong << endl;
}
double NhanVien::TinhLuong() {
    return luong;
}

long NhanVien::soNgayTu1900() {
    return ngaySinh.tongNgayTu1900();
}