#pragma once

class CDate {
    int ngay, thang, nam;
public :
    CDate();
    void nhap();
    void xuat();

    int getThang() const { return thang; }
    int getNam() const { return nam; }
};