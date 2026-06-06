#include "CongTy.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"

CongTy::~CongTy() {
    for (NhanVien* nv : dsNV) {
        delete nv;
    }
}

void CongTy::nhapDanhSach() {
    int soLuong, loai;
    cout << "Nhap so luong nhan vien: ";
    cin >> soLuong;
    for (int i = 0; i < soLuong; ++i) {
        cout << "Chon loai (1: Lap trinh vien, 2: Kiem chung vien): ";
        cin >> loai;
        NhanVien* nv = nullptr;
        if (loai == 1) {
            nv = new LapTrinhVien();
        } else if (loai == 2) {
            nv = new KiemChungVien();
        }
        
        if (nv != nullptr) {
            nv->nhap();
            dsNV.push_back(nv);
        }
    }
}

void CongTy::xuatDanhSach() const {
    for (const NhanVien* nv : dsNV) {
        nv->xuat();
    }
}

void CongTy::lietKeLuongThapHonTrungBinh() const {
    if (dsNV.empty()) return;
    long long tongLuong = 0;
    for (const NhanVien* nv : dsNV) tongLuong += nv->tinhLuong();
    double trungBinh = (double)tongLuong / dsNV.size();
    
    cout << "Danh sach nhan vien luong thap hon trung binh (" << trungBinh << "):\n";
    for (const NhanVien* nv : dsNV) {
        if (nv->tinhLuong() < trungBinh) nv->xuat();
    }
}

void CongTy::lietKeLuongCaoNhat() const {
    if (dsNV.empty()) return;
    long long maxLuong = dsNV[0]->tinhLuong();
    for (const NhanVien* nv : dsNV) {
        if (nv->tinhLuong() > maxLuong) maxLuong = nv->tinhLuong();
    }
    cout << "Nhan vien co luong cao nhat:\n";
    for (const NhanVien* nv : dsNV) {
        if (nv->tinhLuong() == maxLuong) nv->xuat();
    }
}

void CongTy::lietKeLuongThapNhat() const {
    if (dsNV.empty()) return;
    long long minLuong = dsNV[0]->tinhLuong();
    for (const NhanVien* nv : dsNV) {
        if (nv->tinhLuong() < minLuong) minLuong = nv->tinhLuong();
    }
    cout << "Nhan vien co luong thap nhat:\n";
    for (const NhanVien* nv : dsNV) {
        if (nv->tinhLuong() == minLuong) nv->xuat();
    }
}

void CongTy::lietKeLTVLuongCaoNhat() const {
    long long maxLuong = -1;
    for (const NhanVien* nv : dsNV) {
        if (dynamic_cast<const LapTrinhVien*>(nv) && nv->tinhLuong() > maxLuong) {
            maxLuong = nv->tinhLuong();
        }
    }
    if (maxLuong != -1) {
        cout << "Lap trinh vien co luong cao nhat:\n";
        for (const NhanVien* nv : dsNV) {
            if (dynamic_cast<const LapTrinhVien*>(nv) && nv->tinhLuong() == maxLuong) nv->xuat();
        }
    }
}

void CongTy::lietKeKCVLuongThapNhat() const {
    long long minLuong = -1;
    for (const NhanVien* nv : dsNV) {
        if (dynamic_cast<const KiemChungVien*>(nv)) {
            if (minLuong == -1 || nv->tinhLuong() < minLuong) minLuong = nv->tinhLuong();
        }
    }
    if (minLuong != -1) {
        cout << "Kiem chung vien co luong thap nhat:\n";
        for (const NhanVien* nv : dsNV) {
            if (dynamic_cast<const KiemChungVien*>(nv) && nv->tinhLuong() == minLuong) nv->xuat();
        }
    }
}