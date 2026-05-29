#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

void XuLyFile(const string& inputFile, const string& outputFile) {
    ifstream fi(inputFile);
    ofstream fo(outputFile);

    // Kiểm tra mở file
    if (!fi.is_open()) {
        cout << "Khong the mo file " << inputFile << endl;
        return;
    }
    if (!fo.is_open()) {
        cout << "Khong the mo file " << outputFile << endl;
        return;
    }

    int x, y, z;
    fi >> x >> y >> z;

    // Khởi tạo danh sách khách hàng
    vector<KhachHangA> dsA;
    vector<KhachHangB> dsB;
    vector<KhachHangC> dsC;

    double tongTienCongTy = 0;

    // ================== ĐỌC FILE (XYZ.INP) ==================

    // 1. Đọc x khách hàng loại A
    for (int i = 0; i < x; ++i) {
        string ten;
        int soLuong;
        double donGia;

        fi >> ws; // Xóa khoảng trắng và ký tự xuống dòng thừa
        getline(fi, ten);
        fi >> soLuong >> donGia;

        dsA.push_back(KhachHangA(ten, soLuong, donGia));
    }

    // 2. Đọc y khách hàng loại B
    for (int i = 0; i < y; ++i) {
        string ten;
        int soLuong, soNam;
        double donGia;

        fi >> ws; 
        getline(fi, ten);
        fi >> soLuong >> donGia >> soNam;

        dsB.push_back(KhachHangB(ten, soLuong, donGia, soNam));
    }

    // 3. Đọc z khách hàng loại C
    for (int i = 0; i < z; ++i) {
        string ten;
        int soLuong;
        double donGia;

        fi >> ws;
        getline(fi, ten);
        fi >> soLuong >> donGia;

        dsC.push_back(KhachHangC(ten, soLuong, donGia));
    }

    // ================== GHI FILE (XYZ.OUT) ==================

    fo << x << " " << y << " " << z << "\n";

    fo << fixed << setprecision(0);

    // Ghi khách hàng A
    for (int i = 0; i < x; ++i) {
        double tien = dsA[i].tinhTien();
        tongTienCongTy += tien;
        fo << dsA[i].getTen() << "\n" << tien << "\n";
    }

    // Ghi khách hàng B
    for (int i = 0; i < y; ++i) {
        double tien = dsB[i].tinhTien();
        tongTienCongTy += tien;
        fo << dsB[i].getTen() << "\n" << tien << "\n";
    }

    // Ghi khách hàng C
    for (int i = 0; i < z; ++i) {
        double tien = dsC[i].tinhTien();
        tongTienCongTy += tien;
        fo << dsC[i].getTen() << "\n" << tien << "\n";
    }

    // Ghi tổng tiền công ty thu được
    fo << tongTienCongTy << "\n";

    // Đóng file
    fi.close();
    fo.close();
    
    cout << "Da xu ly xong va ghi ra file " << outputFile << endl;
}

int main() {
    XuLyFile("XYZ.INP", "XYZ.OUT");
    return 0;
}