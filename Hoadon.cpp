
#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

// ================= CLASS NGUOI MUA =================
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

    // Nhap thong tin nguoi mua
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

    // Xuat thong tin nguoi mua
    void Xuat() {
        cout << "Ma nguoi mua: " << maNguoimua << endl;
        cout << "Ho ten: " << hoten << endl;
        cout << "Dia chi: " << diachi << endl;
        cout << "So dien thoai: " << sodienthoai << endl;
    }
};

// ================= CLASS NGUOI BAN =================
class NguoiBan {
private:
    string maNguoiban;
    string hoten;
    string diachi;
    string sodienthoai;

public:
    // Constructor khong tham so
    NguoiBan() {
        maNguoiban = "";
        hoten = "";
        diachi = "";
        sodienthoai = "";
    }

    // Constructor co tham so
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

    // Nhap thong tin nguoi ban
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

    // Xuat thong tin nguoi ban
    void Xuat() {
        cout << "Ma nguoi ban: " << maNguoiban << endl;
        cout << "Ho ten: " << hoten << endl;
        cout << "Dia chi: " << diachi << endl;
        cout << "So dien thoai: " << sodienthoai << endl;
    }
};

// ================= CLASS HOA DON =================
class HoaDon {
private:
    string mahoadon;
    string tensanpham;
    int soluong;
    double dongia;
    string ngaytao;

    // Hoa don chua doi tuong nguoi mua va nguoi ban
    NguoiMua nguoimua;
    NguoiBan nguoiban;

public:
    // Constructor khong tham so
    HoaDon() {
        mahoadon = "";
        tensanpham = "";
        soluong = 0;
        dongia = 0;
        ngaytao = "";
    }

    // Constructor co tham so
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

    // Tinh thanh tien
    double Thanhtien() {
        return soluong * dongia;
    }

    // Tinh giam gia 5%
    double Giamgia() {
        if (Thanhtien() > 10000000) {
            return Thanhtien() * 0.05;
        }
        return 0;
    }

    // Tinh tong tien
    double Tongtien() {
        return Thanhtien() - Giamgia();
    }

    // Nhap thong tin hoa don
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

    // Nhap tat ca thong tin
    void NhapTatCa() {
        cout << "\n========== NHAP NGUOI MUA ==========\n";
        nguoimua.Nhap();

        cout << "\n========== NHAP NGUOI BAN ==========\n";
        nguoiban.Nhap();

        cout << "\n========== NHAP HOA DON ==========\n";
        Nhap();
    }

    // Xuat tat ca thong tin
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

// ================= HAM MAIN =================
int main() {
    HoaDon hd;

    // Nhap thong tin
    hd.NhapTatCa();

    // Xuat thong tin
    hd.Xuat();

    return 0;
}

