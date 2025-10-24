#include<iostream>
#include<string>
#include<algorithm>
#include<iomanip>
using namespace std;
class myDate{
	private:
		int ngay, thang, nam;
	public:
		//constructor
		myDate(){
			ngay = 15;
			thang = 01;
			nam = 2024;
		}
		myDate(int d, int t, int n) {
			ngay = d;
			thang = t;
			nam = n;
		}
		//setters
		void setNgay(int d){
		 ngay = d; 
		 }
		void setThang(int t){
		 thang = t; 
		 }
		void setNam(int n){ 
		nam = n; 
		 }
		//input
		void inputDate(){
			cout<<"\n Nhap ngay: ";
			cin>>ngay;
			cout<<"\n Nhap thang: ";
			cin>>thang;
			cout<<"\n Nhap nam: ";
			cin>>nam;
		}
		//display
		void displayDate(){
			cout<<ngay<<"/"<<thang<<"/"<<nam<<endl;
		}
		//compare operator
		bool operator>(const myDate& date){
			if(nam > date.nam)
				return true;
			if(nam < date.nam)
				return false;
			if(thang > date.thang)
				return true;
			if(thang < date.thang)
				return false;
			if(ngay > date.ngay)
				return true;
			return false;
		}
		//getters
		int getnam(){
			return nam;
		}
		int getthang(){
			return thang;
		}
		int getngay(){
			return ngay;
		}
	~myDate(){};
};
class Person : public myDate{
	private:
		string name;
		string address;
		string phone;
	public:
		//constructor
		Person() : myDate(){
			name = "";
			address = "";
			phone = "";
		}
		Person(string n, string a, string p, int d, int t, int y) : myDate(d, t, y){
			name = n;
			address = a;
			phone = p;
		}
		//input
		void inputPerson(){
			inputDate();
			cin.ignore();
			cout<<"\n Nhap ten: ";
			getline(cin,name);
			cout<<"\n Nhap dia chi: ";
			getline(cin,address);
			cout<<"\n Nhap sdt: ";
			getline(cin, phone);
		}
		//display 
		/*Đoạn này phải bỏ kế thừa vào,tức là hiển
		 thị ngay-thang-nam của class MyDate luôn*/
		    
		void displayPerson(){
			cout<<"\n Ten: "<<name<<endl;
			cout<<"\n Ngay sinh: ";
			displayDate();cout<<endl;
			cout<<"\n Dia chi: "<<address<<endl;
			cout<<"So dien thoai: "<<phone<<endl;
		}
		//setters
		void setName(string n) { name = n; }
		void setAddress(string a) { address = a; }
		void setPhone(string p) { phone = p; }
		//getters
		string getName() const { return name; }
		string getAddress() const { return address; }
		string getPhone() const { return phone; }
	~Person(){}; 
};
class Officer : public Person{
	private:
		float saLaRy;
	public:
		Officer() : Person() {
			saLaRy = 0;
		}
		Officer(string n, string a, string p, int d, int t, int y, float s) : Person(n, a, p, d, t, y){
			saLaRy = s;
		}
		void inputOfficer(){
			inputPerson();
			cout<<"\n Nhap luong: ";
			cin>>saLaRy;
		}
		void displayOfficer(){
			displayPerson();
			cout<<fixed<<setprecision(0)<<"\n Luong: "<<saLaRy<<endl;
		}
		void setSalary(float s) { saLaRy = s; }
		float getSalary() const { return saLaRy; }
	~Officer(){};
};
bool soThang( Officer&a, Officer&b ){
	if (a.getnam() < b.getnam()){
		return true;
	}
	if ( a.getnam() > b.getnam()){
		return false;
	}
	if (a.getthang() < b.getthang()){
		return true;
	}
	if(a.getthang() > b.getthang()){
		return false;
	}
	return a.getngay() < b.getngay();
}
int main(){
	Officer ds[50];
	int n;
	cout<<"\n Nhap so luong can bo: ";
	cin>>n;
	cout<<"\n ---thong tin can bo--- "<<endl;
	for(int i=0; i<n ;i++){
		cout<<"\n thong tin can bo thu "<<i+1<<":"<<endl;
		ds[i].inputOfficer();
	}
	sort(ds, ds+n, soThang);
	cout<<"\n ---Danh sach sau xap xep--- "<<endl;
	for(int i=0; i<n; i++){
		cout<<"\n Thong tin can bo thu "<<i+1<<":"<<endl;
		ds[i].displayOfficer();
	}
	return 0;
}