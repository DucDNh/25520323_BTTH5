#include <iostream>
#include "DsGiaoDich.h"

using namespace std;

int main() {
    DsGiaoDich qlGiaoDich;

    // 1. Nhập danh sách giao dịch
    qlGiaoDich.nhap();

    // 2. Thống kê số lượng từng loại giao dịch
    qlGiaoDich.thongKeSoLuongTungLoai();

    // 3. Tính toán và hiển thị trung bình thành tiền căn hộ chung cư
    cout << "\nTrung binh thanh tien cua giao dich : " << endl;
    double trungBinhCanHo = qlGiaoDich.tinhTrungBinhThanhTienCanHo();
    if (trungBinhCanHo > 0) {
        cout << "Trung binh thanh tien: " << trungBinhCanHo << endl;
    } else {
        cout << "Khong co giao dich can ho nao de tinh toan!\n";
    }

    // 4. Tìm và hiển thị nhà phố đắt giá nhất
    qlGiaoDich.xuatNhaPhoMaxThanhTien();

    // 5. Tìm kiếm các giao dịch trong tháng 12 năm 2024
    qlGiaoDich.xuatGiaoDichThang12Nam2024();

    return 0;
}