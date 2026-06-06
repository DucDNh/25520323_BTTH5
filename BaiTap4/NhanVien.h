#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>

using namespace std;

class NhanVien {
protected:
    string maNV;
    string hoTen;
    int tuoi;
    string sdt;
    string email;
    long long luongCoBan;

public:
    NhanVien();
    virtual ~NhanVien();

    virtual void nhap();
    virtual void xuat() const;
    virtual long long tinhLuong() const = 0;
};

#endif