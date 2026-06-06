#include "SinhVien.h"

void SinhVien::nhap() {
    std::cin.ignore();
    std::cout << "Nhap MSSV: "; std::getline(std::cin, mssv);
    std::cout << "Nhap ho ten: "; std::getline(std::cin, hoTen);
    std::cout << "Nhap dia chi: "; std::getline(std::cin, diaChi);
    std::cout << "Nhap tong so tin chi: "; std::cin >> tongSoTinChi;
    std::cout << "Nhap diem trung binh: "; std::cin >> diemTrungBinh;
}

void SinhVien::xuat() const {
    std::cout << "MSSV: " << mssv << " | Ho ten: " << hoTen 
              << " | Dia chi: " << diaChi << " | So TC: " << tongSoTinChi 
              << " | DTB: " << diemTrungBinh;
}

float SinhVien::layDiemTrungBinh() const {
    return diemTrungBinh;
}