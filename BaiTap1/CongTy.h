#pragma once
#include "NhanVien.h"
#include "VanPhong.h"
#include "SanXuat.h"

#include <vector>

class CongTy {
    int soLuong = 0;
    std::vector<NhanVien*> danhSach;
    double tongLuong;
public : 
    void nhap();
    void xuat();
    ~CongTy();
    NhanVien* nvLuongMin();
    NhanVien* nvTuoiMax();
    void inNvTuoiMax();
    void inNvLuongMin();
    void inTongLuong();
};