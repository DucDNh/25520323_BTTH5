#ifndef CONGTY_H
#define CONGTY_H

#include <vector>
#include "NhanVien.h"

class CongTy {
private:
    std::vector<NhanVien*> dsNV;

public:
    ~CongTy();
    void nhapDanhSach();
    void xuatDanhSach() const;
    void lietKeLuongThapHonTrungBinh() const;
    void lietKeLuongCaoNhat() const;
    void lietKeLuongThapNhat() const;
    void lietKeLTVLuongCaoNhat() const;
    void lietKeKCVLuongThapNhat() const;
};

#endif