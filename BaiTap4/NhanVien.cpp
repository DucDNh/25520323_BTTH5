#include "NhanVien.h"

NhanVien::NhanVien() : tuoi(0), luongCoBan(0) {}
NhanVien::~NhanVien() {}

void NhanVien::nhap() {
    cin.ignore();
    cout << "Nhap ma NV: "; getline(cin, maNV);
    cout << "Nhap ho ten: "; getline(cin, hoTen);
    cout << "Nhap tuoi: "; cin >> tuoi;
    cin.ignore();
    cout << "Nhap sdt: "; getline(cin, sdt);
    cout << "Nhap email: "; getline(cin, email);
    cout << "Nhap luong co ban: "; cin >> luongCoBan;
}

void NhanVien::xuat() const {
    cout << "Ma: " << maNV << " | Ten: " << hoTen << " | Tuoi: " << tuoi 
         << " | SDT: " << sdt << " | Email: " << email 
         << " | Luong CB: " << luongCoBan;
}