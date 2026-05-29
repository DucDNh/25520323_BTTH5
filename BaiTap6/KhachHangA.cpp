#include "KhachHangA.h"

using namespace std;

KhachHangA::KhachHangA(string ten, int soLuong, double donGia) {
    tenKhachHang = ten;
    soLuongHang = soLuong;
    donGiaHang = donGia;
}

double KhachHangA::tinhTien() {
    return soLuongHang * donGiaHang * 1.1;
}