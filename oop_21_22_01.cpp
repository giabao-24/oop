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
class LapTop {
    private:
    	double canNang;
    	double doDay;
    	double kichThuocMan;
    	
    public:
};
int main() {
	
	
	
	
	return 0;
}
