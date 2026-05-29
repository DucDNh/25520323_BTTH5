#pragma once 
#include "GiaoDich.h"

class Dat : public GiaoDich {
    char loaiDat;
public : 
    void nhap() override;
    void xuat() override;
};