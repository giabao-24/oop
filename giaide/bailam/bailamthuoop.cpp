#include<iostream>
#include<string>
#include<algorithm>
#include<iomanip>
using namespace std;
class giaoDich{
	protected:
		string maGiaoDich;
		int ngay;
		int thang;
		int nam;
		double thanhTien;
	public:
		giaoDich(){
			maGiaoDich = "";
			ngay = thang = nam =0;
			thanhTien = 0;
		}
		giaoDich(string maGiaoDich, int ngay, int thang, int nam, int thanhTien){
			this->maGiaoDich = maGiaoDich;
			this->ngay = ngay;
			this->thang = thang;
			this->nam = nam;
			this->thanhTien = thanhTien;
		}
		void setMaGiaoDich(string maGiaoDich){
			this->maGiaoDich=maGiaoDich;
		}
		void setNgay(int ngay){
			this->ngay = ngay;
		}
		void setThang(){
			this->thang = thang;
		}
		void setNam(){
			this->nam = nam;
		}
		void setThanhTien(double thanhTien){
			this->thanhTien = thanhTien;
		}
		string getMaGiaoDich(){
			return maGiaoDich;
		}
		int getNgay(){
			return ngay;
		}
		int getThang(){
			return thang;
		}
		int getNam(){
			return nam;
		}
		int getThanhTien(){
			return thanhTien;
		}
		bool operator>(giaoDich &a){
			if(nam > a.nam){
				return true;
			}
			if(nam == a.nam && thang > a.thang){
				return true;
			}
			if(nam == a.nam && thang == a.thang && ngay > a.ngay ){
				return true;
			}
			return false;
		}
		virtual void input(){
			cout<<"Nhap ma giao dich: ";
			cin.ignore();
			getline(cin, maGiaoDich);
			cout<<"Nhap thang nam: ";
			cin>>ngay>>thang>>nam;
		}		
		virtual void output(){
			cout<<fixed<<setprecision(0)<<"Ma giao dich: "<<maGiaoDich<<", Ngay thang nam: "<<ngay<<"/"<<thang<<"/"<<nam<< ", Thanh tien: "<<thanhTien<<endl;
		}
	virtual int getLoai() = 0;
};
class GD_vang : public giaoDich{
	private:
		int soLuong;
		string loaiVang;
		double donGia;
	public:
		GD_vang(){
			soLuong = 0;
			loaiVang = "";
			donGia = 0.0;
		}
	void input() override{
		giaoDich::input();
		cout<<"Nhap so luong: ";
		cin>>soLuong;
		cin.ignore();
		cout<<"Nhap loai vang: ";
		getline(cin, loaiVang);
		cout<<"Nhap don gia: ";
		cin>>donGia;
		thanhTien = soLuong * donGia;
	}
	void output() override{
		giaoDich::output();
		cout<<"loai: vang("<<loaiVang<<")"<<endl;
	}
	int getLoai() override{
		return 1;
	}
};
class GD_NgoaiTe : public giaoDich{
	private:
		double soTien;
		double tyGia;
		string loaiTienTe;
	public:
		GD_NgoaiTe(){
			soTien = 0;
			tyGia = 0;
			loaiTienTe = "";
		}
	void input() override{
		giaoDich::input();
		cout<<"Nhap so tien: ";
		cin>>soTien;
		cin.ignore();
		cout<<"Nhap loai tien te: ";
		getline(cin,loaiTienTe);
		cout<<"Nhap ty gia: ";
		cin>>tyGia;
		thanhTien = soTien*tyGia;
	}
	void output()override{
		giaoDich::output();
		cout<<"Loai: Ngoai te( "<<loaiTienTe<<")"<<endl;
	}
	int getLoai() override{
		return 2;
	}
};
giaoDich *taogiaodich(){
	int chon;
	cout<<"chon loai (1-vang, 2-ngoai te):";
	cin>>chon;
	cin.ignore();
	giaoDich * gd;
	if(chon == 1){
		gd = new GD_vang();
	}
	else{
		gd = new GD_NgoaiTe();
	}
	gd->input();
	return gd;
}
int main(){
	giaoDich *ds[100];
	int n;
	cout<<"Nhap so luong giao dich: ";
	cin>>n;
	for(int i=0; i<n; i++){
		cout<<"Nhap giao dich thu "<<i+1<<":"<<endl;
			ds[i] = taogiaodich();
			for(int j = 0; j<i; j++){
				if(ds[i]->getMaGiaoDich() == ds[j]->getMaGiaoDich()){
					cout<<"trung ma, nhap lai: ";
					delete ds[i];
					i--;
					break;
				}
			}
	}
	for(int i=0; i<n-1; i++){
		for(int j=i+1; i<n; i++){
			if(*ds[i]>*ds[j]){
				swap(ds[i],ds[j]);
			}
		}
	}
	cout<<"Danh sach giao dich"<<endl;
	for(int i=0; i<n; i++){
		ds[i]->output();
	}
	double tongvang = 0;
	double tongngoaite = 0;
	for(int i=0; i<n; i++){
		if(ds[i]->getLoai() == 1){
			tongvang += ds[i]->getThanhTien();
		}
		else{
			tongngoaite += ds[i]->getThanhTien();
		}
	}
	cout<<"Tong vang: "<<tongvang<<endl;
	cout<<"Tong ngoai te: "<<tongngoaite<<endl;
	int k;
	cout<<"Nhap so luong bo sung: ";
	cin>>k;
	for(int i=n; i<n+k;i++){
		cout<<"Nhap so luong bo sung "<<i-n+1<<":"<<endl;
		ds[i] = taogiaodich();
	}
	cout<<"Danh sach sau khi bo sung "<<endl;
	for(int i=n; i<n+k; i++){
		ds[i]->output();
	}
	return 0;
}