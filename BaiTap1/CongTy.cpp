#include "CongTy.h"

#include <iostream>

using namespace std;

void CongTy::nhap() {
    cout << "Nhap vao so luong nhan vien : ";
    cin >> soLuong;
    for (int i = 0; i < soLuong; i++) {
        cout << endl;
        cout << "Nhap thong tin nhan vien thu " << i + 1 << ":\n";
        int loai;
        NhanVien* nv = nullptr;
        do {
            cout << "Chon loai nhan vien (1 - Van Phong, 2 - San Xuat): ";
            cin >> loai;
            if (loai == 1) {
                nv = new VanPhong();
            } else if (loai == 2) {
                nv = new SanXuat();
            } else {
                cout << "Loai nhan vien khong hop le."
                     <<" Vui long nhap lai." << endl;
                continue;
            }
        } while (nv == nullptr);
        nv->nhap();
        danhSach.push_back(nv);
        tongLuong += nv->TinhLuong();
    }
}

void CongTy::xuat() {
    cout << "Danh sach nhan vien:\n";
    for (int i = 0; i < danhSach.size(); i++) {
        cout << "Nhan vien thu " << i + 1 << ":\n";
        danhSach[i]->xuat();
        cout << endl;
    }
}

NhanVien* CongTy::nvLuongMin() {
    if (danhSach.empty()) {
        return nullptr;
    }
    NhanVien* nvMin = danhSach[0];
    for (NhanVien* nv : danhSach) {
        if (nv->TinhLuong() < nvMin->TinhLuong()) {
            nvMin = nv;
        }
    }
    return nvMin;
}

NhanVien* CongTy::nvTuoiMax() {
    if (danhSach.empty()) {
        return nullptr;
    }
    NhanVien* nvMax = danhSach[0];
    for (NhanVien* nv : danhSach) {
        if (nv->soNgayTu1900() < nvMax->soNgayTu1900()) {
            nvMax = nv;
        }
    }
    return nvMax;
}

void CongTy::inNvTuoiMax() {
    NhanVien* nvMax = nvTuoiMax();
    if (nvMax != nullptr) {
        cout << "Nhan vien co tuoi cao nhat:\n";
        nvMax->xuat();
    } else {
        cout << "Khong co nhan vien nao trong cong ty.\n";
    }
}

void CongTy::inNvLuongMin() {
    NhanVien* nvMin = nvLuongMin();
    if (nvMin != nullptr) {
        cout << "Nhan vien co luong thap nhat:\n";
        nvMin->xuat();
    } else {
        cout << "Khong co nhan vien nao trong cong ty.\n";
    }
}

void CongTy::inTongLuong() {
    cout << "Tong luong cua cong ty: " << tongLuong << endl;
}

CongTy::~CongTy() {
    for (NhanVien* nv : danhSach) {
        delete nv;
    }
    danhSach.clear();
}