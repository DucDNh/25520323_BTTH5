#ifndef QUANLYSINHVIEN_H
#define QUANLYSINHVIEN_H

#include <vector>
#include "SinhVien.h"

class QuanLySinhVien {
private:
    std::vector<SinhVien*> danhSach;

public:
    ~QuanLySinhVien();
    void nhapDanhSach();
    void xuatDanhSach() const;
    void xuatDuDieuKien() const;
    void xuatKhongDuDieuKien() const;
    void timDaiHocDiemCaoNhat() const;
    void timCaoDangDiemCaoNhat() const;
    void thongKeKhongDuDieuKien() const;
};

#endif