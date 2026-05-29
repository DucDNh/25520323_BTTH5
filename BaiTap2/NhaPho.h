#pragma once
#include "GiaoDich.h"
#include <string>

class NhaPho : public GiaoDich {
    std::string loaiNha, diaChi;
public :
    void nhap() override;
    void xuat() override;
};