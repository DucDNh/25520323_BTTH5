#pragma once
#include "KhachHang.h"

class KhachHangC : public KhachHang {
public :
    KhachHangC(std::string ten, int soLuong, double donGia);
    double tinhTien() override;
};
