#pragma once
#include "GiaoDich.h"
#include <string>

class CanHo : public GiaoDich {
    std::string maCan;
    int viTriTang;
public :
    void nhap() override;
    void xuat() override;
};