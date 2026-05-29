#include "KhachHangB.h"

using namespace std;

KhachHangB::KhachHangB(string ten, int soLuong, double donGia, int soNam) {
    tenKhachHang = ten;
    soLuongHang = soLuong;
    donGiaHang = donGia;
    soNamTT = soNam;
}

double KhachHangB::tinhTien() {
    double discount = 0.05 * soNamTT;
    if (discount > 0.5) {
        discount = 0.5; // Giảm tối đa 50%
    }
    double tien = soLuongHang * donGiaHang * (1 - discount) * 1.1;
    return tien;
}