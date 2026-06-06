#include "SinhVienDaiHoc.h"

void SinhVienDaiHoc::nhap() {
    SinhVien::nhap();
    std::cin.ignore();
    std::cout << "Nhap ten luan van: "; std::getline(std::cin, tenLuanVan);
    std::cout << "Nhap diem luan van: "; std::cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() const {
    SinhVien::xuat();
    std::cout << " | Luan van: " << tenLuanVan << " | Diem LV: " << diemLuanVan << "\n";
}

bool SinhVienDaiHoc::xetTotNghiep() const {
    return (tongSoTinChi >= 170 && diemTrungBinh >= 5.0f && diemLuanVan >= 5.0f);
}

int SinhVienDaiHoc::loaiSinhVien() const {
    return 2;
}