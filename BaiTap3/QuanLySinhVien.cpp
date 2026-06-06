#include "QuanLySinhVien.h"
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"
#include <iostream>

QuanLySinhVien::~QuanLySinhVien() {
    for (SinhVien* sv : danhSach) {
        delete sv;
    }
}

void QuanLySinhVien::nhapDanhSach() {
    int soLuong;
    std::cout << "Nhap so luong sinh vien: ";
    std::cin >> soLuong;

    for (int i = 0; i < soLuong; ++i) {
        int loai;
        std::cout << "\nLoai sinh vien (1 - Cao dang, 2 - Dai hoc): ";
        std::cin >> loai;

        SinhVien* sv = nullptr;
        if (loai == 1) {
            sv = new SinhVienCaoDang();
        } else if (loai == 2) {
            sv = new SinhVienDaiHoc();
        }

        if (sv != nullptr) {
            sv->nhap();
            danhSach.push_back(sv);
        }
    }
}

void QuanLySinhVien::xuatDanhSach() const {
    for (const SinhVien* sv : danhSach) {
        sv->xuat();
    }
}

void QuanLySinhVien::xuatDuDieuKien() const {
    for (const SinhVien* sv : danhSach) {
        if (sv->xetTotNghiep()) sv->xuat();
    }
}

void QuanLySinhVien::xuatKhongDuDieuKien() const {
    for (const SinhVien* sv : danhSach) {
        if (!sv->xetTotNghiep()) sv->xuat();
    }
}

void QuanLySinhVien::timDaiHocDiemCaoNhat() const {
    float maxDiem = -1;
    for (const SinhVien* sv : danhSach) {
        if (sv->loaiSinhVien() == 2 && sv->layDiemTrungBinh() > maxDiem) {
            maxDiem = sv->layDiemTrungBinh();
        }
    }
    for (const SinhVien* sv : danhSach) {
        if (sv->loaiSinhVien() == 2 && sv->layDiemTrungBinh() == maxDiem) {
            sv->xuat();
        }
    }
}

void QuanLySinhVien::timCaoDangDiemCaoNhat() const {
    float maxDiem = -1;
    for (const SinhVien* sv : danhSach) {
        if (sv->loaiSinhVien() == 1 && sv->layDiemTrungBinh() > maxDiem) {
            maxDiem = sv->layDiemTrungBinh();
        }
    }
    for (const SinhVien* sv : danhSach) {
        if (sv->loaiSinhVien() == 1 && sv->layDiemTrungBinh() == maxDiem) {
            sv->xuat();
        }
    }
}

void QuanLySinhVien::thongKeKhongDuDieuKien() const {
    int demCaoDang = 0, demDaiHoc = 0;
    for (const SinhVien* sv : danhSach) {
        if (!sv->xetTotNghiep()) {
            if (sv->loaiSinhVien() == 1) demCaoDang++;
            else demDaiHoc++;
        }
    }
    std::cout << "Cao dang: " << demCaoDang << " SV khong du dieu kien\n";
    std::cout << "Dai hoc: " << demDaiHoc << " SV khong du dieu kien\n";
}