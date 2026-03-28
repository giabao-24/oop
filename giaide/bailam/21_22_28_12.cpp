#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<iomanip>
using namespace std;
class Canbo {
   protected:
    string maCanBo;
    string hoTen;
    string gioiTinh;
   public:
    virtual void nhap() {
      cout << "Nhap ma can bo " << endl;
      getline(cin,maCanBo);
      cout << "Nhap ho ten can bo " << endl;
      getline(cin,hoTen);
      cout << "Nhap gioi tinh " << endl;
      getline(cin,gioiTinh); 
    }
    virtual void xuat() {
      cout << "Ma can bo " << maCanBo << " |Ho ten "
      << hoTen << " |Gioi tinh " << gioiTinh;
    }
    string getMaCanBo() {
      return maCanBo;
    }
    string getHoTen() {
      return hoTen;
    }
    string getGioiTinh() {
      return gioiTinh;
    }
};
class Congnnhan:public Canbo {
   private:
     int bac;
     int soNgayLamViec;
     int ngay;
     int thang;
     int nam;
   public:
    void nhap() override {
      Canbo::nhap();
      cout << " Nhap bac " << endl;
      cin >> bac;
      cout << "Nhap so ngay lam viec" << endl;
      cin >> soNgayLamViec;
      cout << "Nhap ngay" << endl;
      cin >> ngay;
      cout << "Nhap thang" << endl;
      cin >> thang;
      cout << "Nhap nam" << endl;
      cin >> nam;
      cin.ignore();
    }
    long long tienLuong() {
      if(bac == 1) {
        return soNgayLamViec * 300000;
      }
      if(bac == 2) {
        return soNgayLamViec * 350000;
      }
      return soNgayLamViec * 400000;
    }
    void xuat() override {
      cout << "Ma can bo " << getMaCanBo() << 
      " |Ho ten " << getHoTen() << " |Bac " <<
      bac << " |So ngay lam viec "  << soNgayLamViec 
      << " |Luong" << tienLuong() << endl;
    }
    friend bool operator>(Congnnhan a,Congnnhan b) {
       if(a.nam != b.nam) {
         return a.nam < b.nam;
       }
       if(a.thang != b.thang) {
        return a.thang < b.thang;
       }
       return a.ngay < b.ngay;
    }
};
string lows(string a) {
  string result  = "";
  for(size_t i  = 0;i <a.size();i++) {
    result += towlower(a[i]);
  }
  return result;
}
int main() {
   int n;
   vector<Congnnhan>ve;
   cout << "Nhap n" << endl;
   cin >> n;
   while(n > 50) {
     cout << "n <= 50 " << endl;
     cin >> n;
   }
   cin.ignore();
   for(size_t i  = 0;i < n;i++) {
       Congnnhan a;
       a.nhap();
       ve.push_back(a);
   }
   sort(ve.begin(),ve.end(),greater<Congnnhan>());
   cout << "List after sort " << endl;
   for(size_t i = 0;i < ve.size();i++) {
        ve[i].xuat();
   }
   long long max_salary = -99999999;
   for(size_t i  = 0;i < ve.size();i++) {
    if((ve[i].tienLuong() > max_salary) && (lows(ve[i].getGioiTinh()) == "nam" )) {
     max_salary = ve[i].tienLuong();
    }
   }
   for(size_t i  = 0;i < ve.size();i++) {
    if((ve[i].tienLuong() == max_salary) && (lows(ve[i].getGioiTinh()) == "nam" )) {
      ve[i].xuat();
    }
   }
  return 0; //close
}