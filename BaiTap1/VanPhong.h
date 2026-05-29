#pragma once
#include "NhanVien.h"

class VanPhong : public NhanVien {
    int soNgayLam;
public :
    void nhap() override;
    void xuat() override;

};