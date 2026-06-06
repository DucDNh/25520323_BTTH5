#pragma once
#include <string>
#include "CDate.h"

class GiaoDich {
protected : 
    int loaiGiaoDich;
    std::string maGiaoDich;
    CDate ngayGiaoDich;
    double donGia;
    double dienTich;
    double thanhTien;
public :
    virtual void nhap();
    virtual void xuat();
    void setLoaiGiaoDich(int loai);

    double getThanhTien() const { return thanhTien; }
    CDate getNgayGiaoDich() const { return ngayGiaoDich; }
};