#include<iostream>
#include<sstream>
#include<algorithm>
#include<vector>
#include<string>
#include<iomanip>
#include<set>
using namespace std;
class Employee {
	protected:
		string maNhanVien;
		string hoTen;
		string ngaySinh;
	public:
		virtual void nhap() {
			cin.ignore();
			cout << "Nhap ma nhan vien " << endl;
			getline(cin,maNhanVien);
			cout << "Nhap ho ten nhan vien " << endl;
			getline(cin,hoTen);
			cout << "Nhap ngay sinh(dd/mm/yy) " << endl;
			getline(cin,ngaySinh);
		}
		//constructor
		Employee(string ma,string ten,string sinh) {
			this->maNhanVien = ma;
			this->hoTen = ten;
			this->ngaySinh = sinh;
		}
		//getters
		string getMaNhanVien() {
			return maNhanVien;
		}
		string getHoTen() {
			return hoTen;
		}
		string getNgaySinh() {
			return ngaySinh;
		}
		virtual void xuat() {
			cout << "Ma nhan vien " << maNhanVien << " Ho ten " << hoTen;
		}
		string getHoDem() {
			string hoDem = "";
			vector<string>ten;
			string word;
			stringstream ss(hoTen);
			while(ss >> word) {
				ten.push_back(word);
			}
			for(size_t i = 0;i < ten.size()-1;i++) {
				hoDem += ten[i];
				hoDem += " ";
			}
			string hoDem2 = "";
			for(size_t i = 0;i < hoDem.size()-1;i++) {
				hoDem2 += hoDem[i];
			}
			return hoDem2;
		}
		string getTen() {
			string hoDem = "";
			string ten,word;
			stringstream ss(hoTen);
			while(ss >> word) {
				ten = word;
			}
			return ten;
		}
		int getNamSinh() {
			string ngay,thang,nam;
			stringstream ss(ngaySinh);
			getline(ss,ngay,'/');
			getline(ss,thang,'/');
			getline(ss,nam,'/');
			int nam1 = stoi(nam);
			return nam1;
		}
		virtual long long luongNhanVien() {
			return 0;
		}
};
class fullTimeEmployee:public Employee{
	private:
		int heSoLuong;
		long long phuCap;
	public:
		//constructor
		fullTimeEmployee(int heSo,long long pc,string ma,string ten,string sinh):Employee(ma,ten,sinh) {
			this->heSoLuong = heSo;
			this->phuCap = pc;
		}
		void nhap() override {
			Employee::nhap();
			cout << "Nhap he so luong " << endl;
			cin >> heSoLuong;
			cout << "Phu cap " << endl;
			cin >> phuCap;
		}
		void xuat() override {
			Employee::xuat();
			cout << " Luong " << luongNhanVien() << endl;
		}
		long long luongNhanVien() override {
			return heSoLuong * 2340000 + phuCap;
		}
};
class partTimeEmployee:public Employee {
	private:
		int soGioLamViec;
		int luongTheoGio;
	public:
		//constructor
		partTimeEmployee(int soGio,int luong,string ma,string ten,string sinh):Employee(ma,ten,sinh) {
			this->soGioLamViec = soGio;
			this->luongTheoGio = luong;
		}
		void nhap() override {
			Employee::nhap();
			cout << "Nhap so gio lam viec" << endl;
			cin >> soGioLamViec;
			cout << "Nhap luong theo gio " << endl;
			cin >> luongTheoGio;
		}
		void xuat() override {
			Employee::xuat();
			cout << " Luong " << luongNhanVien() << endl;
		}
		long long luongNhanVien() override {
			return soGioLamViec * luongTheoGio;
		}
};
bool compareEmp(Employee* a, Employee* b) {
    if (a->getTen() != b->getTen()) {
        return a->getTen() < b->getTen(); 
    }
    return a->getHoDem() < b->getHoDem(); 
}
int main() {
	vector<Employee*>listEmployee;
	set<string>ma;
	int n,choice;
	cout << "Nhap n " << endl;
	cin >> n;
	while(n > 50) {
		cout << "Nhap n (n <= 50) " << endl;
		cin >> n;
	}
	cin.ignore();
	string maNhanVien;
	string hoTen,ngaySinh;
	for(int i = 0;i < n;) {
		bool check = false;
		cout << "Nhap lua chon 1(Fulltime) 2(Parttime)" << endl;
		cin >> choice;
        cin.ignore();
		if(choice == 1) {
			int heSoLuong;
			int phuCap;
			cout << "Nhap ma nhan vien " << endl;
			getline(cin,maNhanVien);
			for(auto c : ma) {
				if(maNhanVien == c) {
					cout << "Trung ma nhan vien " << endl;
					check = true;
		            break;
				}
			}
			if(check == true) {
				continue;
			} else {
				ma.insert(maNhanVien);
				cout << "Nhap ho ten nhan vien " << endl;
				getline(cin,hoTen);
				cout << "Nhap ngay sinh(dd/mm/yy) " << endl;
				getline(cin,ngaySinh);
				cout << "Nhap he so luong " << endl;
				cin >> heSoLuong;
				cout << "Nhap phu cap " << endl;
				cin >> phuCap;
				listEmployee.push_back(new fullTimeEmployee(heSoLuong,phuCap,maNhanVien,hoTen,ngaySinh));
				i++;
			}
		}
		if(choice == 2) {
			int soGioLamViec;
			int luongTheoGio;
			cout << "Nhap ma nhan vien " << endl;
			getline(cin,maNhanVien);
			for(auto c : ma) {
				if(maNhanVien == c) {
					cout << "Trung ma nhan vien " << endl;
					check = true;
		            break;
				}
			}
			if(check == true) {
				continue;
			} else {
				ma.insert(maNhanVien);
				cout << "Nhap ho ten nhan vien " << endl;
				getline(cin,hoTen);
				cout << "Nhap ngay sinh(dd/mm/yy) " << endl;
				getline(cin,ngaySinh);
				cout << "Nhap so gio lam viec " << endl;
				cin >> soGioLamViec;
				cout << "Nhap luong theo gio " <<endl;
				cin >> luongTheoGio;
				listEmployee.push_back(new partTimeEmployee(soGioLamViec,luongTheoGio,maNhanVien,hoTen,ngaySinh));
		        i++;
		}
	}
}
    //yc2
	for(Employee* c : listEmployee) {
		c->xuat();
	}
	//yc3
	sort(listEmployee.begin(),listEmployee.end(),compareEmp);
	for(Employee* c : listEmployee) {
		cout << "Ma nhan vien " << c->getMaNhanVien() << " Ho ten " << c->getHoTen() << endl;
	}
	//yc4
	for(Employee* c : listEmployee) {
		if(2026-c->getNamSinh() > 65) {
			cout << "Ma nhan vien " << c->getMaNhanVien() << " Ho ten " << c->getHoTen() << endl;
		} 
	}
	
	
	return 0;
}