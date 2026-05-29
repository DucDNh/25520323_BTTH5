#pragma once
#include <string>

class KhachHang {
protected : 
    std::string tenKhachHang;
    int soLuongHang;
    double donGiaHang;
public : 
    virtual ~KhachHang() = default;
    virtual double tinhTien() = 0; // Hàm thuần ảo để tính tiền
    std::string getTen(); 
};