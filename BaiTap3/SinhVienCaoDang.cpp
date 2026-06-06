#include "SinhVienCaoDang.h"

void SinhVienCaoDang::nhap() {
    SinhVien::nhap();
    std::cout << "Nhap diem thi tot nghiep: ";
    std::cin >> diemThiTotNghiep;
}

void SinhVienCaoDang::xuat() const {
    SinhVien::xuat();
    std::cout << " | Diem thi TN: " << diemThiTotNghiep << "\n";
}

bool SinhVienCaoDang::xetTotNghiep() const {
    return (tongSoTinChi >= 120 && diemTrungBinh >= 5.0f && diemThiTotNghiep >= 5.0f);
}

int SinhVienCaoDang::loaiSinhVien() const {
    return 1;
}