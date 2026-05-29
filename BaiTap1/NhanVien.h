#pragma once
#include <string>
#include "CDate.h"

class NhanVien {
protected:
    std::string hoTen;
    CDate ngaySinh;
    float luong;
public:
    NhanVien();
    virtual ~NhanVien() = default;
    virtual void nhap();
    virtual void xuat();
    double TinhLuong();
    long soNgayTu1900();
};