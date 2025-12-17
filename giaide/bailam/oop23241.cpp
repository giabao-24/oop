//Quan ly ban dien thoai oop,nam 23-24 de 1
#include<iostream>
#include<sstream>
#include<string>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
class Hang {
	private:
	   string maHang;
	   long long soLuong;
	   long long giaBan;
	public:
		//constructor
		Hang(string ma_hang,long long so_luong,long long gia_ban) {
			this->maHang = ma_hang;
			this->soLuong = so_luong;
			this->giaBan = gia_ban;
		}
		Hang() {
			maHang = "01";
			soLuong = 20;
			giaBan = 7200000;
		}
		//setters
		void set_maHang(string ma_hang) {
			maHang = ma_hang;
		}
		void set_soLuong(long long so_luong) {
			soLuong = so_luong;
		}
		void set_giaBan(long long gia_ban) {
			giaBan = gia_ban;
		}

		string get_maHang() {
			return maHang;
		}
		long long get_soLuong() {
			return soLuong;
		}
		long long get_giaBan() {
			return giaBan;
		}
		long long tongGiaTri() {
			return giaBan * soLuong;
		}
		//display
		virtual void output() {
			cout << "Ma hang: " << maHang << ",So luong: " << soLuong << ",Tong gia tri: " << tongGiaTri();
		}
		//input
		virtual void input() {
			cin.ignore();
			cout << "Nhap ma hang" << endl;
			getline(cin,maHang);
			cout << "Nhap so luong" << endl;
			cin >> soLuong;
			cout << "Nhap gia ban" << endl;
			cin >> giaBan;
		}
};
class dienThoai:public Hang {
	private:
		string mauDienThoai;
		string hangSanXuat;
		int thoiGianBaoHanh;
	public:
		//toan tu tai boi
		friend bool operator > (dienThoai x,dienThoai y) {
			return x.get_giaBan() > y.get_giaBan();
		}
		//constructor
		dienThoai(string mau_dien_thoai,string hang_san_xuat,int thoi_gian_bao_hanh,string ma_hang,long long so_luong,long long gia_ban):Hang(ma_hang,so_luong,gia_ban) {
			this->mauDienThoai = mau_dien_thoai;
			this->hangSanXuat = hang_san_xuat;
			this->thoiGianBaoHanh = thoi_gian_bao_hanh;
		}
		dienThoai():Hang() {
			mauDienThoai = "SamSung Galaxy S5 Pro";
			hangSanXuat = "SamSung";
			thoiGianBaoHanh = 10;
		}
		//setter
		void set_mauDienThoai(string mau_dien_thoai) {
			mauDienThoai = mau_dien_thoai;
		} 
		void set_hangSanXuat(string hang_san_xuat) {
			hangSanXuat = hang_san_xuat;
		}
		void set_thoiGianBaoHanh(int thoi_gian_bao_hanh) {
			thoiGianBaoHanh = thoi_gian_bao_hanh;
		}
		//getter 
		string get_mauDienThoai() {
			return mauDienThoai;
		}
		string get_hangSanXuat() {
			return hangSanXuat;
		}
		int get_thoiGianBaoHanh() {
			return thoiGianBaoHanh;
		}
		//(toan tu tai boi) operator
		friend bool operator < (dienThoai x, dienThoai y) {
            return x.get_giaBan() > y.get_giaBan();
        }
		//output4
		void output() override {
			Hang::output();
		  cout << ",Mau dien thoai: " << mauDienThoai << ",Hang san xuat: " << hangSanXuat << ",So luong: "
		  << Hang::get_soLuong() << ",Gia ban" << Hang::get_giaBan() << ",Thoi gian bao hanh: " << thoiGianBaoHanh <<  endl;
		}
		//input
		void input() override{
			cin.ignore();
			cout << "Nhap mau dien thoai" << endl;
			getline(cin,mauDienThoai);
			cout << "Nhap hang san xuat" << endl;
			getline(cin,hangSanXuat);
			cout << "So luong " << endl;
			cout << get_soLuong();
			cout << "Gia ban " << endl;
			cout << get_giaBan();
			cout << "Thoi gian bao hanh" << endl;
			cin >> thoiGianBaoHanh;
		} 
		//yeu cau 2
		void display2() {
		 long long tong_gia_tri = Hang::tongGiaTri();
	    	cout << "Ten hang: " << hangSanXuat << ",Tong gia tri " << tong_gia_tri << endl;
		}
};
int main() {
	vector<dienThoai>ve;
	dienThoai x;
  //yeu cau 1
    int n;
	/*	Hang(string ma_hang,long long so_luong,long long gia_ban) {
			this->maHang = ma_hang;
			this->soLuong = so_luong;
			this->giaBan = gia_ban;
		} */
	Hang("H01",50,50000);
	Hang().output();
	
	cout << "Nhap n" << endl;
	cin >> n;
	for(int i = 1;i <= n;i++) {
		x.input();
		ve.push_back(x);
	}
  
  //map yeu cau 2
  map<string,long long> tongTheoHang;
  for(size_t i = 0;i < ve.size();i++) {
  	tongTheoHang[ve[i].get_hangSanXuat()] += ve[i].tongGiaTri();
  }
  for(auto a : tongTheoHang) {
  	cout << "Ten hang: " << a.first << " Tong tien hang: " << a.second << endl;
  }
  
 //yeu cau 2
   /*cout << "Tong gia tri cua hang dien thoai" << endl;
	for(size_t i = 0;i < ve.size();i++) {
		ve[i].display2();
	} Sai logic*/
	
 //yeu cau 3
   int max = 0;
   for(size_t i = 0;i < ve.size();i++) {
   	  if(ve[i].get_thoiGianBaoHanh() > max) {
   	  	  max = ve[i].get_thoiGianBaoHanh();
		 }
   }
   cout << "Dien Thoai Co Thoi Gian Bao Hanh Dai Nhat" << endl;
   for(size_t i = 0;i < ve.size();i++) {
   	  if(ve[i].get_thoiGianBaoHanh() == max) {
   	  	  ve[i].output();
		 }
   }
  // Trong hàm main

   cout << "Danh sach giam dan theo gia ban" << endl;

   // operator to compare the price is called(decreasing)
   sort(ve.begin(),ve.end());

   // In danh sách đã sắp xếp
   for(size_t i = 0; i < ve.size(); i++) {
    ve[i].output(); // Dùng hàm output đã sửa đúng
	}
	
	return 0;
}