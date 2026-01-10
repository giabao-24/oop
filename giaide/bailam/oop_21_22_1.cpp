#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<iomanip>
using namespace std;
class Vehicle {
   protected:
    string maPhuongTien;
    string tenPhuongTien;
    int namSanXuat;
    double giaBan;
   public:
    //constructor
    Vehicle() {
      maPhuongTien = "";
      tenPhuongTien = "";
      namSanXuat = 0;
      giaBan = 0;
    }
    Vehicle(string ma,string ten,int nam,double gia) {
      this->maPhuongTien = ma;
      this->tenPhuongTien = ten;
      this->namSanXuat = nam;
      this->giaBan = gia;
    }
    //setters
    void setMaPhuongTien(string ma) {
        maPhuongTien = ma;
    }
    void setTenPhuongTien(string ten) {
       tenPhuongTien = ten;
    }
    void setNamSanXuat(int nam) {
      namSanXuat = nam;
    }
    void setGiaBan(double gia) {
      giaBan = gia;
    }
    //getters
    string getTenPhuongTien() {
      return tenPhuongTien;
    }
    string getMaPhuongTien() {
      return maPhuongTien;
    }
    int getNamSanXuat() {
      return namSanXuat;
    }
    double getGiaBan() {
      return giaBan;
    }
    virtual void nhap() {
      cout << "Nhap ma phuong tien";
      getline(cin,maPhuongTien);
      cout << "Nhap ten phuong tien";
      getline(cin,tenPhuongTien);
      cout << "Nhap nam san xuat";
      cin >> namSanXuat;
      cout << "Nhap gia ban";
      cin >> giaBan;
      cin.ignore();
    }
    virtual void xuat() {
      cout << "Ma phuong tien " << maPhuongTien << " |" 
      << "Ten phuong tien " << tenPhuongTien << " |" << 
     "Nam san xuat " << namSanXuat << "| Gia ban " << giaBan;
    } 
};
class Car:public Vehicle {
    private:
      int soChoNgoi;
      double dungTichDongCo;
      string loaiNhienLieu;
    public:
      //constructor
      Car():Vehicle() {
        soChoNgoi = 0;
        dungTichDongCo = 0;
        loaiNhienLieu = "";
      }
      Car(string ma,string ten,int nam,double gia,int so,double dungTich,string nhienLieu):Vehicle(ma,ten,nam,gia) {
         soChoNgoi = so;
         dungTichDongCo = dungTich;
         loaiNhienLieu = nhienLieu;
      }
      //setters
      void setSoChoNgoi(int so) {
        soChoNgoi = so;
      }
      void setDungTichDongCo(double dungTich) {
        dungTichDongCo = dungTich;
      }
      void setLoaiNhienLieu(string nhienLieu) {
        loaiNhienLieu = nhienLieu;
      }
      //getters 
      int getSoChoNgoi() {
        return soChoNgoi;
      }
      int getSoNamSuDung() {
        return 2025-getNamSanXuat();
      }
      double getDungTichDongCo() {
        return dungTichDongCo;
      }
      string getLoaiNhienLieu() {
        return loaiNhienLieu;
      }
      void nhap() override {
        Vehicle::nhap();
        cout << "Nhap so cho ngoi" << endl;
        cin >> soChoNgoi;
        cout << "Nhap dung tich dong co" << endl;
        cin >> dungTichDongCo;
        cin.ignore();
        cout << "Nhap loai nhien lieu su dung";
        getline(cin,loaiNhienLieu);
      }
      friend bool operator>(const Car& a, const Car& b) {
        return a.giaBan > b.giaBan;
    }
     double getGiaTriConLai() {
    double tiLe;
    if (getLoaiNhienLieu() == "Xang") {
        tiLe = 0.1;  // Tương ứng 10% 
    } else {
        tiLe = 0.05; // Tương ứng 5% (cho dầu diesel) 
    }
    double giaBan = getGiaBan();
    int soNam = getSoNamSuDung();
    double ketQua = giaBan - (soNam * tiLe * giaBan);
    if (ketQua < 0) {
        return 0;
    } else {
        return ketQua;
    }
  }
      void xuat() override {
        cout << "Ma " << getMaPhuongTien() << " |Ten " << getTenPhuongTien() << 
        " |Nam san xuat " << getNamSanXuat() << " |So cho ngoi " << getSoChoNgoi()
        << " |Dung tich dong co " << getDungTichDongCo() << " |Loai nhien lieu " << getLoaiNhienLieu()
        << " |Gia ban " << fixed << setprecision(1) << getGiaBan() << " |So nam sd " << 2025-getNamSanXuat() << " |Gia tri con lai " << fixed << setprecision(1) << getGiaTriConLai() << endl; 
      }
};
int main() {
  vector<Car>ve;
  int n;
  cout << "Nhap n" << endl;
  cin >> n;
  while (n > 50) {
    cout << "N khong hop le(must be <= 50) -Nhap lai " << endl;
    cin >> n;
  }
  cin.ignore();
  for(int i = 0;i < n;i++) {
    Car a;
    a.nhap();
    ve.push_back(a);
  }
  sort(ve.begin(),ve.end(),greater<Car>());
  cout << "Sap xep theo gia ban" << endl;
  for(size_t i = 0;i < ve.size();i++) {
     ve[i].xuat();
  }
  cout << "Gia tri min GTCL " << endl;
  double min_gtcl = 99999999999;
  for(size_t i = 0;i < ve.size();i++) {
  	if(ve[i].getGiaTriConLai() < min_gtcl) {
  		min_gtcl = ve[i].getGiaTriConLai();
	  }
  }
  for(size_t i = 0;i < ve.size();i++) {
  	if(ve[i].getGiaTriConLai() == min_gtcl) {
  		ve[i].xuat();
	  }
  }

  return 0;
}