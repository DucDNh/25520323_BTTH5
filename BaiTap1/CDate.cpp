#include "CDate.h"

using namespace std;

CDate::CDate() {
    ngay = thang = nam = 0;
}

istream& operator>>(std::istream& is, CDate& tem) {
    char gc1, gc2;
    is >> tem.ngay >> gc1 >> tem.thang >> gc2 >> tem.nam;
    return is;
}

ostream& operator<<(std::ostream& os, CDate tem) {
    os << tem.ngay << "/" << tem.thang << "/" << tem.nam;
    return os;
}

bool laNamNhuan(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

long CDate::tongNgayTu1900() {
    // Mảng lưu số ngày của 12 tháng trong năm không nhuận
    const int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    
    long tongNgay = 0;

    // 1. Cộng số ngày của các năm trọn vẹn từ năm 1900 đến năm ngay trước năm hiện tại (this->nam - 1)
    for (int y = 1900; y < this->nam; y++) {
        if (laNamNhuan(y)) {
            tongNgay += 366;
        } else {
            tongNgay += 365;
        }
    }

    // 2. Cộng số ngày của các tháng trọn vẹn từ tháng 1 đến tháng ngay trước tháng hiện tại (this->thang - 1)
    for (int m = 0; m < this->thang - 1; m++) {
        tongNgay += monthDays[m];
    }

    // 3. Nếu năm hiện tại là năm nhuận và đã qua tháng 2 (tức là từ tháng 3 trở đi) thì cộng thêm 1 ngày nhuận (ngày 29/2)
    if (this->thang > 2 && laNamNhuan(this->nam)) {
        tongNgay += 1;
    }

    // 4. Cộng thêm số ngày lẻ của tháng hiện tại (trừ đi 1 ngày vì ngày bắt đầu là 01/01/1900)
    tongNgay += (this->ngay - 1);

    return tongNgay;
}
