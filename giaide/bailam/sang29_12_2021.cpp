#include<iostream>
#include<map>
#include<set>
#include<algorithm>
#include<string>
#include<vector>
#include<iomanip>
using namespace std;
class Computer {
	protected:
		string maMayTinh;
		string hangSanXuat;
		int namSanXuat;
		int giaBan;
	public:
		//constructor
		Computer(string ma,string hang,int nam,int gia) {
			this->maMayTinh = ma;
			this->hangSanXuat = hang;
			this->namSanXuat = nam;
			this->giaBan = gia;
		}
		Computer() {
			maMayTinh = "";
			hangSanXuat = "";
			namSanXuat = 0;
			giaBan = 0;
		}
		//setters
		void setMaMayTinh(string ma) {
			maMayTinh = ma;
		}
		void setHangSanXuat(string hang) {
			hangSanXuat = hang;
		}
		void setNamSanXuat(int nam) {
			namSanXuat = nam;
		}
		void setGiaBan(int gia) {
			giaBan = gia;
		}
		//getters
		string getMaMayTinh() {
			return maMayTinh;
		}
		string getHangSanXuat() {
			return hangSanXuat;
		}
		int getNamSanXuat() {
			return namSanXuat;
		}
		int getGiaBan() {
			return giaBan;
		}
		virtual void nhap() {
			cout << "Nhap ma may tinh " << endl;
			getline(cin,maMayTinh);
			cout << "Nhap hang san xuat " << endl;
			getline(cin,hangSanXuat);
			cout << "Nhap nam san xuat " << endl;
			cin >> namSanXuat;
			cout << "Nhap gia ban " << endl;
			cin >> giaBan;
		} 
		virtual void xuat() {
			cout << "->Ma " << maMayTinh << " | Hang san xuat " << hangSanXuat << " |Nam san xuat " << namSanXuat
			<< " |Gia ban " << giaBan << endl;
		}
};
class Laptop:public Computer{
    private:	
      float canNang;
      float doDay;
      float kichThuocManHinh;
      string heDieuHanh;
    public:
       //constructor
       Laptop(float nang,float day,float kichThuoc,string heDH,string ma,string hang,int nam,int gia):Computer(ma,hang,nam,gia) {
       	 this->canNang = nang;
       	 this->doDay = day;
       	 this->kichThuocManHinh = kichThuoc;
       	 this->heDieuHanh = heDH;
	   }
	   Laptop():Computer() {
	   	 canNang = 0;
	   	 doDay = 0;
	   	 kichThuocManHinh = 0;
	   	 heDieuHanh = "";
	   }
	   //setters
	   void setCanNang(float nang) {
	   	 canNang = nang;
	   }
	   void setDoDay(float day) {
	   	 doDay = day;
	   }
	   void setKichThuocManHinh(float kichThuoc) {
	   	 kichThuocManHinh = kichThuoc;
	   }
	   void setHeDieuHanh(string heDH) {
	   	heDieuHanh = heDH;
	   }
	   //getters
	   float getCanNang() {
	   	return canNang;
	   }
	   float getDoDay() {
	   	return doDay;
	   }
	   float getKichThuocManHinh() {
	   	return kichThuocManHinh;
	   }
	   string getHeDieuHanh() {
	   	return heDieuHanh;
	   }
	   //nhap
	   void nhap() override {
	   	 Computer::nhap();
	   	 cout << "Nhap can nang " << endl;
	   	 cin >> canNang;
	   	 cout << "Nhap do day " << endl;
	   	 cin >> doDay;
	   	 cout << "Nhap kich thuoc man hinh " << endl;
	   	 cin >> kichThuocManHinh;
	   	 cin.ignore();
	   	 cout << "Nhap he dieu hanh " << endl;
	   	 getline(cin,heDieuHanh);
	   }
	   int getSoNamSuDung() {
	   	 return 2026-namSanXuat;
	   }
	   double getGiaTriConLai() {
	   	double giaTriConLai;
	   	  string result_heDieuHanh = "";
	   	  for(char c : heDieuHanh) {
	   	  	  result_heDieuHanh += tolower(c);
			 }
		  if (result_heDieuHanh == "windows") {
		  	giaTriConLai = giaBan - (getSoNamSuDung() * 0.1 * giaBan);
		  }
		  else {
		  giaTriConLai = giaBan - (getSoNamSuDung() * 0.05 * giaBan);
	}
		  if (giaTriConLai < 0) {
		  	return 0;
		  }
		  return giaTriConLai;
	   }
	   void xuat() override{
	   	 Computer::xuat();
	   	 cout << " |Can nang "  << canNang << " |Do day " << doDay << " |Kich thuoc man " << kichThuocManHinh
	   	 << " |He dieu hanh " << heDieuHanh << "|So nam su dung " << getSoNamSuDung() << " |Gia tri con lai" 
		<< fixed << setprecision(2) << getGiaTriConLai() << endl;
	   }
	  //operator
	  friend bool operator>(Laptop a,Laptop b) {
	  	 return a.getGiaTriConLai() < b.getGiaTriConLai();
	  }
};
int main() {
	vector<Laptop>ve;
	int n;
	cout << "Nhap n " << endl;
	cin >> n;
	while(n > 50) {
		cout << "Nhap n (n <= 50)" << endl;
		cin >> n;
	}
		cin.ignore();
	for(size_t i = 0;i < n;i++) {
		Laptop a;
		a.nhap();
		ve.push_back(a);
	}
	//sort
	sort(ve.begin(),ve.end(),greater<Laptop>());
	for(size_t i = 0;i < ve.size();i++) {
		ve[i].xuat();
	}
	//sonamsudung max
	cout << "So nam su dung dieu nhat la " << endl;
	int maxSD = -99;
	for(size_t i = 0;i < ve.size();i++) {
		if(maxSD < ve[i].getSoNamSuDung()) {
			maxSD = ve[i].getSoNamSuDung();
		}
	}
	for(size_t i = 0;i < ve.size();i++) {
		if(maxSD == ve[i].getSoNamSuDung()) {
			ve[i].xuat();
		}
	}
	//xoamaytinh...
	string hsx;
	cout << "Nhap hsx de xoa " << endl;
	getline(cin,hsx);
	for(size_t i = 0;i < ve.size();) {
		if(ve[i].getHangSanXuat() == hsx) {
			ve.erase(ve.begin()+i);
		} else {
			i++;
		}
	}
		for(size_t i = 0;i < ve.size();i++) {
			ve[i].xuat();
	}
	return 0;
}