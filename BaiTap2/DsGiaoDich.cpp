#include "DsGiaoDich.h"
#include "Dat.h"
#include "NhaPho.h"
#include "CanHo.h"
#include <iostream>

using namespace std;

// Hủy vùng nhớ khi đối tượng DsGiaoDich bị hủy
DsGiaoDich::~DsGiaoDich() {
    for (GiaoDich* gd : danhSach) {
        delete gd;
    }
    danhSach.clear();
}

// Thao tác nhập danh sách giao dịch thông qua menu chọn
void DsGiaoDich::nhap() {
    int luaChon;
    do {
        cout << "\n Quan ly giao dich bat dong san : " << endl;
        cout << "1. Nhap Giao dich Dat\n";
        cout << "2. Nhap Giao dich Nha pho\n";
        cout << "3. Nhap Giao dich Can ho chung cu\n";
        cout << "0. Ket thuc nhap va thuc hien thong ke\n";
        cout << "Nhap lua chon cua ban: ";
        cin >> luaChon;

        GiaoDich* gd = nullptr;
        if (luaChon == 1) {
            gd = new Dat();
            gd->setLoaiGiaoDich(1); // Thiết lập loại giao dịch tương ứng
        } else if (luaChon == 2) {
            gd = new NhaPho();
            gd->setLoaiGiaoDich(2);
        } else if (luaChon == 3) {
            gd = new CanHo();
            gd->setLoaiGiaoDich(3);
        } else if (luaChon != 0) {
            cout << "Lua chon khong hop le!\n";
        }

        if (gd != nullptr) {
            gd->nhap(); // Gọi hàm nhập đa hình
            danhSach.push_back(gd);
            cout << "-> Da them giao dich thanh cong!\n";
        }
    } while (luaChon != 0);
}

// Thống kê số lượng từng loại bằng cách lọc kiểu dữ liệu
void DsGiaoDich::thongKeSoLuongTungLoai() const {
    int demDat = 0, demNhaPho = 0, demCanHo = 0;
    for (GiaoDich* gd : danhSach) {
        if (dynamic_cast<Dat*>(gd)) {
            demDat++;
        } else if (dynamic_cast<NhaPho*>(gd)) {
            demNhaPho++;
        } else if (dynamic_cast<CanHo*>(gd)) {
            demCanHo++;
        }
    }
    cout << "\n--- THONG KE SO LUONG ---\n";
    cout << "Giao dich Dat: " << demDat << endl;
    cout << "Giao dich Nha pho: " << demNhaPho << endl;
    cout << "Giao dich Can ho chung cu: " << demCanHo << endl;
}

// Tính trung bình thành tiền riêng cho căn hộ chung cư
double DsGiaoDich::tinhTrungBinhThanhTienCanHo() const {
    int demCanHo = 0;
    double tongTienCanHo = 0;
    for (GiaoDich* gd : danhSach) {
        if (dynamic_cast<CanHo*>(gd)) {
            demCanHo++;
            tongTienCanHo += gd->getThanhTien(); // Sử dụng hàm getter đã bổ sung ở bước trước
        }
    }
    if (demCanHo == 0) return 0;
    return tongTienCanHo / demCanHo;
}

// Tìm và hiển thị nhà phố có trị giá cao nhất
void DsGiaoDich::xuatNhaPhoMaxThanhTien() const {
    double maxTienNhaPho = -1;
    GiaoDich* maxNhaPho = nullptr;
    for (GiaoDich* gd : danhSach) {
        if (dynamic_cast<NhaPho*>(gd)) {
            if (gd->getThanhTien() > maxTienNhaPho) {
                maxTienNhaPho = gd->getThanhTien();
                maxNhaPho = gd;
            }
        }
    }
    cout << "\n Giao dich nha pho co thanh tien cao nhat: " << endl;
    if (maxNhaPho != nullptr) {
        maxNhaPho->xuat(); // Gọi hàm xuất đa hình
    } else {
        cout << "Khong co giao dich nha pho nao trong danh sach!\n";
    }
}

// Lọc các giao dịch có thời gian rơi vào tháng 12/2024
void DsGiaoDich::xuatGiaoDichThang12Nam2024() const {
    cout << "\n Danh sach giao dich thang 12/2024 :" << endl;
    bool coGDThang12 = false;
    for (GiaoDich* gd : danhSach) {
        CDate ngay = gd->getNgayGiaoDich();
        if (ngay.getThang() == 12 && ngay.getNam() == 2024) {
            gd->xuat();
            coGDThang12 = true;
        }
    }
    if (!coGDThang12) {
        cout << "Khong co giao dich nao thuc hien trong thang 12/2024.\n";
    }
}