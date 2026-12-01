
#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

class NguoiMua {
private:
    string maNguoimua;
    string hoten;
    string diachi;
    string sodienthoai;

public:
    // Constructor khong tham so
    NguoiMua() {
        maNguoimua = "";
        hoten = "";
        diachi = "";
        sodienthoai = "";
    }

    // Constructor co tham so
    NguoiMua(string ma, string ten, string dc, string sdt) {
        maNguoimua = ma;
        hoten = ten;
        diachi = dc;
        sodienthoai = sdt;
    }

    string getHoten() {
        return hoten;
    }

    void setHoTEN(string ten) {
        hoten = ten;
    }

    
    void Nhap() {
        cout << "Ma nguoi mua: ";
        getline(cin, maNguoimua);

        cout << "Ho ten: ";
        getline(cin, hoten);

        cout << "Dia chi: ";
        getline(cin, diachi);

        cout << "So dien thoai: ";
        getline(cin, sodienthoai);
    }

    void Xuat() {
        cout << "Ma nguoi mua: " << maNguoimua << endl;
        cout << "Ho ten: " << hoten << endl;
        cout << "Dia chi: " << diachi << endl;
        cout << "So dien thoai: " << sodienthoai << endl;
    }
};

class NguoiBan {
private:
    string maNguoiban;
    string hoten;
    string diachi;
    string sodienthoai;

public:
    
    NguoiBan() {
        maNguoiban = "";
        hoten = "";
        diachi = "";
        sodienthoai = "";
    }

  
    NguoiBan(string ma, string ten, string dc, string sdt) {
        maNguoiban = ma;
        hoten = ten;
        diachi = dc;
        sodienthoai = sdt;
    }

    string getHoten() {
        return hoten;
    }

    void setHoTEN(string ten) {
        hoten = ten;
    }

    
    void Nhap() {
        cout << "Ma nguoi ban: ";
        getline(cin, maNguoiban);

        cout << "Ho ten: ";
        getline(cin, hoten);

        cout << "Dia chi: ";
        getline(cin, diachi);

        cout << "So dien thoai: ";
        getline(cin, sodienthoai);
    }

    
    void Xuat() {
        cout << "Ma nguoi ban: " << maNguoiban << endl;
        cout << "Ho ten: " << hoten << endl;
        cout << "Dia chi: " << diachi << endl;
        cout << "So dien thoai: " << sodienthoai << endl;
    }
};

class HoaDon {
private:
    string mahoadon;
    string tensanpham;
    int soluong;
    double dongia;
    string ngaytao;

    NguoiMua nguoimua;
    NguoiBan nguoiban;

public:
    
    HoaDon() {
        mahoadon = "";
        tensanpham = "";
        soluong = 0;
        dongia = 0;
        ngaytao = "";
    }

  
    HoaDon(string ma, string ten, int sl, double dg,
           string ngay, NguoiMua nm, NguoiBan nb) {

        mahoadon = ma;
        tensanpham = ten;
        soluong = sl;
        dongia = dg;
        ngaytao = ngay;
        nguoimua = nm;
        nguoiban = nb;
    }

    
    double Thanhtien() {
        return soluong * dongia;
    }

    
    double Giamgia() {
        if (Thanhtien() > 10000000) {
            return Thanhtien() * 0.05;
        }
        return 0;
    }

    
    double Tongtien() {
        return Thanhtien() - Giamgia();
    }

    
    void Nhap() {
        cout << "Ma hoa don: ";
        getline(cin, mahoadon);

        cout << "Ten san pham: ";
        getline(cin, tensanpham);

        cout << "So luong: ";
        cin >> soluong;

        cout << "Don gia: ";
        cin >> dongia;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Ngay lap: ";
        getline(cin, ngaytao);
    }

    void NhapTatCa() {
        cout << "\n========== NHAP NGUOI MUA ==========\n";
        nguoimua.Nhap();

        cout << "\n========== NHAP NGUOI BAN ==========\n";
        nguoiban.Nhap();

        cout << "\n========== NHAP HOA DON ==========\n";
        Nhap();
    }

    
    void Xuat() {
        cout << "\n========== THONG TIN NGUOI MUA ==========\n";
        nguoimua.Xuat();

        cout << "\n========== THONG TIN NGUOI BAN ==========\n";
        nguoiban.Xuat();

        cout << "\n========== THONG TIN HOA DON ==========\n";
        cout << "Ma hoa don: " << mahoadon << endl;
        cout << "Ten san pham: " << tensanpham << endl;
        cout << "So luong: " << soluong << endl;
        cout << "Don gia: " << dongia << endl;
        cout << "Ngay lap: " << ngaytao << endl;

        cout << fixed << setprecision(0);

        cout << "Thanh tien: " << Thanhtien() << endl;
        cout << "Giam gia: " << Giamgia() << endl;
        cout << "Tong tien: " << Tongtien() << endl;
    }
};

int main() {
    HoaDon hd;

    // Nhap thong tin
    hd.NhapTatCa();

    // Xuat thong tin
    hd.Xuat();

    return 0;
}

