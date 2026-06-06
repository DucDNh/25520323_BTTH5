#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>

class SinhVien {
protected:
    std::string mssv;
    std::string hoTen;
    std::string diaChi;
    int tongSoTinChi;
    float diemTrungBinh;

public:
    virtual ~SinhVien() {}
    virtual void nhap();
    virtual void xuat() const;
    virtual bool xetTotNghiep() const = 0;
    virtual int loaiSinhVien() const = 0; 
    float layDiemTrungBinh() const;
};

#endif