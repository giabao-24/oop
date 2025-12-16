#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
class Computer {
	private:
		string maMayTinh;
		string hangSanXuat;
		int namSanXuat;
		double giaBan;
	public:
		//constructors
		Computer() {
			maMayTinh = "";
			hangSanXuat = "";
			namSanXuat = 2009;
			giaBan = 3500000;
		}
		Computer(string ma,string hang,int nam,double gia) {
			this->maMayTinh = ma;
			this->hangSanXuat = hang;
			this->namSanXuat = nam;
			this->giaBan = gia;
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
		double getGiaBan() {
			return giaBan;
		}
		//setters
		void setMaMayTinh(string ma) {
			this->maMayTinh = ma;
		}
		void setHangSanXuat(string hang) {
			this->hangSanXuat = hang;
		}
		void setNamSanXuat(int nam) {
			this->namSanXuat = nam;
		}
		void setGiaBan(double gia) {
			this->giaBan = gia;
		}
		//input
		virtual void input() {
			cin.ignore();
			cout << "Nhap ma may tinh " << endl;
			getline(cin,maMayTinh);
			cout << "Nhap hang san xuat " << endl;
			getline(cin,hangSanXuat);
			cout << "Nhap nam san xuat " << endl;
			cin >> namSanXuat;
			cout << "Nhap gia ban " << endl;
			cin >> giaBan;
		}
		virtual void display() {
			cout << "Ma " << maMayTinh << " |Hang " << hangSanXuat
			<< " |Nam " << namSanXuat << " |Gia " << giaBan;
		}
};
class LapTop:public Computer {
    private:
    	double canNang;
    	double doDay;
    	double kichThuocMan;
    	string heDieuHanh;
    public:
		//constructors
		LapTop(string ma,string hang,int nam,double gia,double nang,double day,double kichThuoc,string he)
		:Computer(ma,hang,nam,gia) {
     this->canNang = nang;
		 this->doDay = day;
		 this->kichThuocMan = kichThuoc;
		 this->heDieuHanh = he;
		}
		LapTop():Computer() {
			canNang = 2.5;
			doDay = 2.0;
			kichThuocMan = 15.6;
			heDieuHanh = "Windows 10";
		}
  //getters
	double getCanNang() {
		return canNang;
	}
	double getDoDay() {
		return doDay;
	}
	double ketKichThuocMan() {
		return kichThuocMan;
	}
	string getHeDieuHanh() {
		return heDieuHanh;
	}
	//setters
	void setCanNang(double nang) {
		this->canNang = nang;
	}
	void setDoDay(double day) {
		this->doDay = day;
	}
	void setKichThuocMan(double kichThuoc) {
		this->kichThuocMan = kichThuoc;
	}
	void setHeDieuHanh(string he) {
		this->heDieuHanh = he;
	}
	float giaTriConLai() {
		if(getHeDieuHanh() == "Windows") {
			return getGiaBan() - ((2025 - getNamSanXuat()) * (0.1) * getGiaBan());
		}
		return getGiaBan() - ((2025 - getNamSanXuat()) * (0.05) * getGiaBan());
	}
	void input() override {
		Computer::input();
		cout << "Nhap can nang " << endl;
		cin >> canNang;
		cout << "Nhap do day " << endl;
		cin >> doDay;
		cout << "Nhap kich thuoc man " << endl;
		cin >> kichThuocMan;
		cin.ignore();
		cout << "Nhap he dieu hanh " << endl;
		getline(cin,heDieuHanh);
	}
	void display() override {
		Computer::display();
		cout << " |Can nang " << canNang << " |Do day " << doDay
		<< " |Kich thuoc man " << kichThuocMan << "So nam su dung " << (2025 - getNamSanXuat())
		<< " |Gia tri con lai " << giaTriConLai();
	}	
	friend bool operator>(LapTop a,LapTop b) {
		return a.giaTriConLai() < b.giaTriConLai();
	}
};
int main() {
	vector<LapTop>ve;
	int n;
	cin >> n;
	while (n > 50) {
		cout << "Nhap lai so luong laptop (n <= 50): ";
		cin >> n;	
	}
	for(int i = 0; i < n; i++) {
		LapTop lt;
		lt.input();
		ve.push_back(lt);
	}
	sort(ve.begin(),ve.end(),greater<LapTop>());
	int max_use = 0;
	for(size_t i = 0;i < ve.size();i++) {
		int use = 2025 - ve[i].getNamSanXuat();
		if(use > max_use) {
			max_use = use;
		}
	}
		for(int i = 0; i < ve.size(); i++) {
		if(2025 - ve[i].getNamSanXuat() == max_use) {
		ve[i].display();
		cout << endl;
		}
	}
	printf("Cac laptop duoc su dung lau nhat (%d nam):\n",max_use);
	string str;
	getline(cin,str);
	for(size_t i = 0;i < ve.size();) {
		if(ve[i].getHangSanXuat() == str) {
			ve.erase(ve.begin()+i);
		} else{
			i++;
		}
	}

	
	
	
	return 0;
}
