#include <iostream>
#include "NgayThangNam.h"
using namespace std;

int main() {
    NgayThangNam a;

    cout << "Nhap ngay thang nam:\n";
    a.Nhap();

    cout << "Ngay vua nhap: ";
    a.Xuat();

    NgayThangNam b = a.NgayThangNamTiepTheo();

    cout << "\nNgay thang nam tiep theo: ";
    b.Xuat();

    return 0;
}
