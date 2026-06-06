#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H

#include "SinhVien.h"

class SinhVienDaiHoc : public SinhVien {
private:
    std::string tenLuanVan;
    float diemLuanVan;

public:
    void nhap() override;
    void xuat() const override;
    bool xetTotNghiep() const override;
    int loaiSinhVien() const override;
};

#endif