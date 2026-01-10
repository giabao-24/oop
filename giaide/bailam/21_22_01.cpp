#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<iomanip>
using namespace std;
class Canbo {
  private:
   string maCanBo;
   string hoTen;
   string gioiTinh;
  public:
   //getter
   string getMaCanBo() {
    return maCanBo;
   }
   string getHoTen() {
    return hoTen;
   }
   string getGioiTinh() {
    return gioiTinh;
   }
   //input
   virtual void nhap() {
    cin.ignore();
    cout << "Nhap ma can bo"; 
    getline(cin,maCanBo);
    cout << "Nhap ho ten";
    getline(cin,hoTen);
    cout << "Nhap gioi tinh";
    getline(cin,gioiTinh);
   }
   //display
   virtual void xuat() {
    cout << "Ma CB: " << maCanBo << " |Ho ten " << hoTen
    << " |Gioi tinh " << gioiTinh;
   }
};
class Congnhan:public Canbo {
   private:
    int bac;
    int soNgayLamViec;
    int ngay;
    int thang;
    int nam;
   public:
   void nhap() override {
     Canbo::nhap();
     cout << "Nhap bac (1-3)";
     cin >> bac;
     cout << "Nhap so ngay lam viec";
     cin >> soNgayLamViec;
     cout << "Nhap ngay ki hop dong";
     cin >> ngay;
     cout << "Nhap thang ki hop dong";
     cin >> thang;
     cout << "Nhap nam ki hop dong";
     cin >> nam;
   }
   double tinhLuong() {
     double tienCongNhat;
     if(bac == 1) {
      tienCongNhat = 300000;
     } else if(bac == 2) {
      tienCongNhat = 350000;
     } else if(bac == 3) {
      tienCongNhat = 400000;
     }
     return soNgayLamViec * tienCongNhat;
   }
   void xuat() override {
    cout << Canbo::getMaCanBo() << " " << Canbo::getHoTen() 
    << " " << soNgayLamViec << " " << ngay << "-" << thang << "-" << nam 
    << " " << fixed << setprecision(1) << tinhLuong() << endl;
   }
   friend bool operator>(const Congnhan &a, const Congnhan &b) {
        if (a.nam != b.nam) return a.nam > b.nam;
        if (a.thang != b.thang) return a.thang > b.thang;
        return a.ngay > b.ngay;
    }
  friend bool operator<(const Congnhan &a, const Congnhan &b) {
        return b > a;  
    }
};
string chuyen_chu_thuong(string a) {
   string new_s = "";
   for(auto i : a) {
     new_s += tolower(i);
   }
   return new_s;
}
int main() {
    vector<Congnhan>ve;
    int n;
    cin >> n;
    while(n > 50) {
      cout << "N must be <= 50-Enter n again" << endl;
      cin >> n;
    }
    for (int i = 0;i < n;i++) {
      Congnhan a;
      a.nhap();
      ve.push_back(a);
    }
        cout << "Sap xep" << endl;
    sort(ve.begin(),ve.end());
     for (int i = 0;i < n;i++) {
      ve[i].xuat();
    }
    cout << "Gioi tinh nam va max luong " << endl;
    string gioiTinh = "nam";
    double maxLuong = 0.0;
    for (size_t i = 0;i < ve.size();i++) {
      if ( ve[i].tinhLuong() > maxLuong) {
         maxLuong  = ve[i].tinhLuong();
      }
    }
    for (size_t i = 0;i < ve.size();i++) {
      if ( ve[i].tinhLuong() == maxLuong && chuyen_chu_thuong(ve[i].getGioiTinh()) == "nam") {
         ve[i].xuat();
      }
    }

  return 0;
}