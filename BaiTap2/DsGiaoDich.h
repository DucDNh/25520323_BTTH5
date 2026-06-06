#pragma once
#include <vector>
#include "GiaoDich.h"

class DsGiaoDich {
private:
    std::vector<GiaoDich*> danhSach; // Quản lý danh sách bằng vector con trỏ để áp dụng đa hình

public:
    // Destructor để giải phóng vùng nhớ động, tránh leak bộ nhớ
    ~DsGiaoDich();

    // Yêu cầu 1: Nhập danh sách giao dịch
    void nhap();

    // Yêu cầu 2: Tính tổng số lượng cho từng loại
    void thongKeSoLuongTungLoai() const;

    // Yêu cầu 3: Tính trung bình thành tiền của giao dịch Căn hộ
    double tinhTrungBinhThanhTienCanHo() const;

    // Yêu cầu 4: Cho biết Giao dịch Nhà phố có trị giá cao nhất
    void xuatNhaPhoMaxThanhTien() const;

    // Yêu cầu 5: Xuất ra danh sách các giao dịch của tháng 12 năm 2024
    void xuatGiaoDichThang12Nam2024() const;
};