#pragma once
#include "KhachHang.h"

class KhachHangB : public KhachHang {
    int soNamTT;
public :
    KhachHangB(std::string ten, int soLuong, double donGia, int soNam);
    double tinhTien() override;
};
