#pragma once
#include "KhachHang.h"

class KhachHangA : public KhachHang {
public :
    KhachHangA(std::string ten, int soLuong, double donGia);
    double tinhTien() override;
};
