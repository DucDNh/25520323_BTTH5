#pragma once

#include "NhanVien.h"

class SanXuat : public NhanVien {
    double luongCoBan;
    int soSanPham;
public:
    void nhap() override;
    void xuat() override;
};