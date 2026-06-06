#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H

#include "SinhVien.h"

class SinhVienCaoDang : public SinhVien {
private:
    float diemThiTotNghiep;

public:
    void nhap() override;
    void xuat() const override;
    bool xetTotNghiep() const override;
    int loaiSinhVien() const override;
};

#endif