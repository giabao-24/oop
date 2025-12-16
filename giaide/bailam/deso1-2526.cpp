#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<vector>
#include<set>
using namespace std;
class CanBo {
	private:
		string maCanBo;
		string hoTen;
		int ngay,thang,nam;
	public:
		//constructor
		CanBo() {
			maCanBo = "CB01";
			hoTen = "Tran Van A";
			ngay = 2;
			thang = 10;
			nam = 2011;
		}
		CanBo(string maCanBo,string hoTen,int ngay,int thang,int nam) {
			this->maCanBo = maCanBo;
			this->hoTen = hoTen;
			this->ngay = ngay;
			this->thang = thang;
			this->nam = nam;
		}
		//setters
		void setMaCanBo(string maCanBo) {
			this->maCanBo = maCanBo;
		}
		void setHoTen(string hoTen) {
			this->hoTen = hoTen;
		}
		void setNgay(int ngay) {
			this->ngay = ngay;
		}
		void setThang(int thang) {
			this->thang = thang;
		}
		void setNam(int nam) {
			this->nam = nam;
		}
		//getters
		string getMaCanBo() {
			return maCanBo;
		}
		string getHoTen() {
			return hoTen;
		}
		int getNgay() {
			return ngay;
		}
		int getThang() {
			return thang;
		}
		int getNam() {
			return nam;
		}
		//operator
		bool friend operator<(CanBo x,CanBo y) {
			if(x.getNam() != y.getNam()) {
				return x.getNam() < y.getNam();
			}
			if(x.getThang() != y.getThang()) {
				return x.getThang() < y.getThang();
			}
			return x.getNgay() < y.getNgay();
		}
		//input
		virtual void input() {
			cout << "Nhap Ma Can Bo ";
			cin.ignore();
			getline(cin,maCanBo);
			cout << "Nhap ho ten Can Bo" << endl;
			getline(cin,hoTen);
			cout << "Nhap ngay-thang-nam vao nganh cua can bo" << endl;
			cout << "Nhap ngay" << endl;
			cin >> ngay;
			cout << "Nhap thang" << endl;
			cin >> thang;
			cout << "Nhap nam" << endl;
			cin >> nam;
		}
		//output
		virtual void output() {
			cout << "Ma Can Bo " << maCanBo << " ,Ho ten " << hoTen << " ,Ngay-Thang-Nam " << ngay << 
			"-" << thang << "-" << nam;
		}
};
class GiangVien:public CanBo {
	private:
		string donVi;
		float heSoLuong;
		float phuCap;
	public:
		//constructor
		GiangVien() {
			CanBo(),
			donVi = "";
			heSoLuong = 0;
			phuCap = 0;
		}
		GiangVien(string maCanBo, string hoTen, int ngay, int thang, int nam, string donVi, float heSoLuong, float phuCap):CanBo(maCanBo, hoTen, ngay, thang, nam) {
            this->donVi = donVi;
            this->heSoLuong = heSoLuong;
            this->phuCap = phuCap;
	    }
		//setters
		void setDonVi(string donVi) {
			this->donVi = donVi;
		}
		void setHeSoLuong(float heSoLuong) {
			this->heSoLuong = heSoLuong;
		}
		void setPhuCap(float phuCap) {
			this->phuCap = phuCap;
		}
		//getters
		string getDonVi() {
			return donVi;
		}
		float getHeSoLuong() {
			return heSoLuong;
		}
		float getPhuCap() {
			return phuCap;
		}
		//salary
		double Salary() {
			return heSoLuong * 1490000 + phuCap;
		}
		//input
		void input() override{
			CanBo::input();
			cin.ignore();
			cout << "Nhap don vi" << endl;
			getline(cin,donVi);
			cout << "Nhap he so luong" << endl;
			cin >> heSoLuong;
			cout << "Nhap phu cap" << endl;
			cin >> phuCap;
		}
		void output() override{
			CanBo::output();
			cout << " ,Don vi " << donVi 
			<< " ,He so luong " << heSoLuong << " ,Phu cap" << phuCap << " ,Luong " << fixed << setprecision(2) << Salary() << endl; 
		}
};
int main() {
	GiangVien x;
	vector<GiangVien>ve;
	set<string>se;
	int n;
	double sumSalary = 0.0;
	//yeu cau 1
	cout << " Nhap so luong giang vien(<= 50) " << endl;
	cin >> n;
	for(int i = 1;i <= n;i++) {
		x.input();
		ve.push_back(x);
	}
	//yeu cau 2
	cout << "Yeu cau 2" << endl;
	sort(ve.begin(),ve.end());
	for(size_t i = 0;i < ve.size();i++) {
		ve[i].output();
	}
	//yeu cau 3
	cout << "Yeu cau 3" << endl;
	for(size_t i = 0;i < ve.size();i++) {
		sumSalary += ve[i].Salary();
	}
	cout << fixed << setprecision(2) << "Luong trung binh " << double(sumSalary / n) << endl;
	//yeu cau 4
	cout << "Yeu cau 4" << endl;
	for(size_t i = 0;i < ve.size();i++) {
		se.insert(ve[i].getDonVi());
	}
	for(string donvi:se) {
		cout << "Don vi " << donvi  << endl;
		for(size_t i = 0;i < ve.size();i++) {
			if(ve[i].getDonVi() == donvi) {
				ve[i].output();
			}
		}
	}
	
	
	return 0;
}