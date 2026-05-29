#include "KhachHangC.h"

using namespace std;

KhachHangC::KhachHangC(string ten, int soLuong, double donGia) {
    tenKhachHang = ten;
    soLuongHang = soLuong;
    donGiaHang = donGia;
}

double KhachHangC::tinhTien() {
    double tien = soLuongHang * donGiaHang * 0.5 * 1.1;
    return tien;
}