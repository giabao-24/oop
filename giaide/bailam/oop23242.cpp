//Quan ly can bo oop 2023-2024,de so 2
#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
class CanBo{
	private:
		string maCanBo;
		string hoTen;
		string donVi;
		float heSoLuong;
	public:
		//Ham tao
		CanBo() {
			maCanBo = "CB01";
			hoTen = "Nguyen Van Nam";
			donVi = "Cuc Y Te";
			heSoLuong = 3.0;
		}
		CanBo(string maCanBo,string hoTen,string donVi,float heSoLuong) {
      this -> maCanBo = maCanBo;
			this->hoTen = hoTen;
			this->donVi = donVi;
			this->heSoLuong = heSoLuong;
		}
		
		//getters
		string getMaCanBo() {
			return maCanBo;
		}
		string getHoTen() {
			return hoTen;
		}
		string getDonVi() {
			return donVi;
		}
		float getHeSoLuong() {
			return heSoLuong;
		}
		
		//setters
		string setMaCanBo(string maCanBo) {
			this -> maCanBo = maCanBo;
		}
		string setHoTen(string hoTen) {
			this -> hoTen = hoTen;
		}
		string setDonVi(string donVi) {
			this -> donVi = donVi;
		}
		float setHeSoLuong(float heSoLuong) {
			this -> heSoLuong = heSoLuong;
		}
		
		//display
		virtual void display() {
			cout << "Ho ten: " << hoTen << ",Don vi: " << donVi << ",He so luong: " << heSoLuong; 
		}
		
		//destructor
		~CanBo() {};
		
		//getName
		string getFirstName() {
			stringstream ss(hoTen);
			string word , firstName;
			while(ss >> word) {
				firstName = word;
			}
			return firstName;
		}
		string getLastName() {
			string firstName = CanBo::getFirstName();
			stringstream ss(hoTen);
			string word,lastName = "";
			while(ss >> word) {
				if(word != firstName) {
					lastName += word;
					lastName += " ";
				}
			}
			lastName.pop_back();
			return lastName;
		}
		
		//toan tu tai boi
	    bool operator<(CanBo &other) {
        if (getFirstName() != other.getFirstName())
            return getFirstName() < other.getFirstName();
        if (getLastName() != other.getLastName())
            return getLastName() < other.getLastName();
        return getHeSoLuong() < other.getHeSoLuong();
        }

		//Input
		virtual void input() {
			cin.ignore();
			cout << "Nhap ma can bo" << endl;
			getline(cin,maCanBo);
			cout << "Nhap ten can bo" << endl;
			getline(cin,hoTen);
			cout << "Nhap don vi cong tac" << endl;
			getline(cin,donVi);
			cout << "Nhap he so luong" << endl;
			cin >> heSoLuong;
		}
};
class CanBoGiangDay:public CanBo {
	private:
		float heSoChucVu;
		int namBatDauCongTac;
	public:
	  //constructor
		CanBoGiangDay(float heSoChucVu,int namBatDauCongTac,string maCanBo,string hoTen,string donVi,float heSoLuong):CanBo(maCanBo,hoTen,donVi,heSoLuong) {
			this->heSoChucVu = heSoChucVu;
		  this->namBatDauCongTac = namBatDauCongTac;
		}
		//setters
		float setHeSoChucVu(float heSoChucVu) {
			this->heSoChucVu = heSoChucVu;
		}
		int setNamBatDauCongTac(float namBatDauCongTac) {
			this->namBatDauCongTac = namBatDauCongTac;
		}
		//getters
		float getHeSoChucVu() {
			return heSoChucVu;
		}
		int getNamBatDauCongTac() {
			return namBatDauCongTac;
		}
		//constructor
		CanBoGiangDay() {
			heSoChucVu = 4.0;
			namBatDauCongTac = 2023;
		}
		//destructor
		~CanBoGiangDay() {}
		//salary
		double getSalary() {
			int currentYear = 2025;
			int namBatDau = getNamBatDauCongTac();
			int namCongTac = currentYear - namBatDau;
			double heSoPhuCapThamNien = 0.0;
			if(namCongTac < 5) {
				heSoPhuCapThamNien = 0;
			} else if(namCongTac >= 5 && namCongTac < 15) {
				heSoPhuCapThamNien = 0.1;
			} else if(namCongTac >= 15 && namCongTac < 25) {
			    heSoPhuCapThamNien = 0.2;
			} else if(namCongTac >= 25) {
				heSoPhuCapThamNien = 0.3;
			}
			return 1800000 * (getHeSoLuong() + heSoChucVu + heSoPhuCapThamNien);
		}
		//input
		void input() override{
			CanBo::input();
			cout << "Nhap he so chuc vu " << endl;
			cin >> heSoChucVu;
			cout << "Nhap nam bat dau cong tac" << endl;
			cin >> namBatDauCongTac;
		}
		//display
		void display() override{
			CanBo::display();
			cout << ",He So Chuc Vu " << heSoChucVu << ",So nam cong tac " <<  2025 - namBatDauCongTac
			<< ",Luong " << getSalary() << endl;
		}
};
int main() {
	CanBoGiangDay x;
    vector<CanBoGiangDay>ve;
    //Yeu cau 1
	int n;
    cout << "Nhap so luong can bo can nhap thong tin" << endl;
    cin >> n;
    
    for(int i = 1;i <= n;i++) {
    	x.input();
        ve.push_back(x);
	}
	
	//Yeu cau 2
	cout << "Danh sach can bo" << endl;
	sort(ve.begin(),ve.end());
    for(size_t i = 0;i < ve.size();i++) {
    	ve[i].display();
	}
	
	//Yeu cau 3
	cout << "Danh sach can bo co so nam phuc vu it nhat" << endl;
	int min_year = 1000;
	for(size_t i = 0;i < ve.size();i++) {
		if( ( 2025 - ve[i].getNamBatDauCongTac() ) < min_year) {
			min_year = 2025 - ve[i].getNamBatDauCongTac();
		}
	}
	for(size_t i = 0;i < ve.size();i++) {
		if( ( 2025 - ve[i].getNamBatDauCongTac() ) == min_year ) {
			ve[i].display();
		}
	} 
	
	
	
	return 0;
}