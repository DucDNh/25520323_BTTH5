#include "CDate.h"
#include <iostream>

using namespace std;

CDate::CDate() {
    ngay = thang = nam = 0;
}

void CDate::nhap() {
    cout << "Nhap ngay (dd/mm/yyyy): ";
    char gc1, gc2;
    cin >> ngay >> gc1 >> thang >> gc2 >> nam;
}

void CDate::xuat() {
    cout << ngay << "/" << thang << "/" << nam;
}