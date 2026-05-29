#pragma once

#include <iostream>

class CDate {
    int ngay, thang, nam;
public :
    CDate();
    friend std::istream& operator>>(std::istream& is, CDate& tem);
    friend std::ostream& operator<<(std::ostream& os, CDate tem);
    long tongNgayTu1900();
};