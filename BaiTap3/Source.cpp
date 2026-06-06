#include "QuanLySinhVien.h"
#include <iostream>

using namespace std;

int main() {
    QuanLySinhVien ql;
    
    cout << "Nhap danh sach sinh vien: " << endl;
    ql.nhapDanhSach();

    cout << "Danh sach sinh vien vua nhap: " << endl;
    ql.xuatDanhSach();

    cout << "Sinh vien du dieu kien tot nghiep: " << endl;
    ql.xuatDuDieuKien();

    cout << "Sinh vien khong du dieu kien tot nghiep: " << endl;
    ql.xuatKhongDuDieuKien();

    cout << "Sinh vien dai hoc co diem trung binh cao nhat: " << endl;
    ql.timDaiHocDiemCaoNhat();

    cout << "Sinh vien cao dang co diem trung binh cao nhat: " << endl;
    ql.timCaoDangDiemCaoNhat();

    cout << "Thong ke sinh vien khong du dieu kien tot nghiep: " << endl;
    ql.thongKeKhongDuDieuKien();

    return 0;
}