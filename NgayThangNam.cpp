#include <iostream>
#include "NgayThangNam.h"
using namespace std;

// Hàm kiểm tra năm nhuận
bool NamNhuan(int nam) {
    return (nam % 400 == 0 || (nam % 4 == 0 && nam % 100 != 0));
}

// Hàm trả về số ngày của tháng
int SoNgayTrongThang(int thang, int nam) {
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            if (NamNhuan(nam)) return 29;
            return 28;
    }
    return 0;
}

void NgayThangNam::Nhap() {
    cout << "Nhap ngay: ";
    cin >> iNgay;
    cout << "Nhap thang: ";
    cin >> iThang;
    cout << "Nhap nam: ";
    cin >> iNam;
}

void NgayThangNam::Xuat() {
    cout << iNgay << "/" << iThang << "/" << iNam;
}

NgayThangNam NgayThangNam::NgayThangNamTiepTheo() {
    NgayThangNam kq;
    kq = *this;

    int songay = SoNgayTrongThang(kq.iThang, kq.iNam);

    if (kq.iNgay < songay) {
        kq.iNgay++;
    } else {
        kq.iNgay = 1;
        if (kq.iThang < 12)
            kq.iThang++;
        else {
            kq.iThang = 1;
            kq.iNam++;
        }
    }

    return kq;
}
