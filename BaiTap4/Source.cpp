#include "CongTy.h"
#include <iostream>

using namespace std;

int main() {
    CongTy congTy;
    int choice;

    do {
        cout << "\n--- QUAN LY NHAN VIEN CONG TY HOAN CAU ---\n";
        cout << "1. Nhap danh sach nhan vien\n";
        cout << "2. Xuat danh sach nhan vien\n";
        cout << "3. Nhan vien co luong thap hon trung binh\n";
        cout << "4. Nhan vien co luong cao nhat\n";
        cout << "5. Nhan vien co luong thap nhat\n";
        cout << "6. Lap trinh vien co luong cao nhat\n";
        cout << "7. Kiem chung vien co luong thap nhat\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
            case 1: congTy.nhapDanhSach(); break;
            case 2: congTy.xuatDanhSach(); break;
            case 3: congTy.lietKeLuongThapHonTrungBinh(); break;
            case 4: congTy.lietKeLuongCaoNhat(); break;
            case 5: congTy.lietKeLuongThapNhat(); break;
            case 6: congTy.lietKeLTVLuongCaoNhat(); break;
            case 7: congTy.lietKeKCVLuongThapNhat(); break;
        }
    } while (choice != 0);

    return 0;
}