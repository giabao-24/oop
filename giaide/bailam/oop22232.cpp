#include<iostream>
#include<vector>
#include<string>
#include<sstream>
#include<algorithm>
#include<iomanip>
using namespace std;
class Person {
	private:
		string firstName;
		string lastName;
		int age;
	public:
		//constructor
		Person() {
			firstName = "Nguyen Van";
			lastName = "Ba";
			age = 32;
		}
		Person(string firstName,string lastName,int age) {
			this->firstName = firstName;
			this->lastName =  lastName;
			this->age = age;
		}
		//getters
		string getFirstName() {
			return firstName;
		}
		string getLastName() {
			return lastName;
		}
		int getAge() {
			return age;
		}
		//setters
		void setFirstName(string firstName) {
			this->firstName = firstName;
		} 
		void setLastName(string lastName) {
			this->lastName = lastName;
		}
		void setAge(int age) {
			this->age = age;
		}
		//input
		virtual void input() {
			cin.ignore();
			cout << "Nhap ho" << endl;
			getline(cin,firstName);
			cout << "Nhap ten" << endl;
			getline(cin,lastName);
			cout << "Nhap tuoi" << endl;
			cin >> age;
		}
		//output
		virtual void output() {
			cout << "Ho ten " << firstName << " " << lastName << " ,Tuoi " << age << " ";
		}
		//operator
		bool friend operator<(Person x,Person y) {
			if(x.getLastName() == y.getLastName()) {
				return x.getFirstName() < y.getFirstName();
			}
			return x.getLastName() < y.getLastName();
		}
};
class Student:public Person {
	private:
		string studentCode;
		string major;
		float gpa;
	public:
		//constructor
		Student (){
			studentCode = "24T1020012";
			major = "Information Technology";
			gpa = 3.2;
		}
		Student(string studentCode,string major,float gpa) {
			this->studentCode = studentCode;
			this->major = major;
			this->gpa = gpa;
		}
		//getters
		string getStudentCode() {
			return studentCode;
		}
		string getMajor() {
			return major;
		}
		float getGpa() {
			return gpa;
		}
		//setters
		void setStudentCode(string studentCode) {
			this->studentCode = studentCode;
		}
		void setMajor(string major) {
			this->major = major;
		}
		void setGpa(float gpa) {
			this->gpa = gpa;
		}
		//input
		void input() override{
			Person::input();
			cin.ignore();
			cout << "Nhap ma sinh vien" << endl;
			getline(cin,studentCode);
			cout << "Nhap ten chuyen nganh" << endl;
			getline(cin,major);
			cout << "Nhap gpa" << endl;
			cin >> gpa;
		}
		//output
		void output() override {
		  cout << "Ma sinh vien " << studentCode << " ";
		  Person::output(); 
		  cout << " ,Chuyen nganh " << major << " ,Diem trung binh " << gpa;
		  if(gpa < 5.0) {
		  	cout << " Khong dat" << endl;
		  } else {
		  	cout << " Dat" << endl;
		  }
		}
};
int main() {
	vector<Student>ve;
	Student x;
	int n;
	string ndt;
	//yeu cau 1
	cout << "Yeu cau 1" << endl;

	cout << "Nhap n" << endl;
	cin >> n;
	if(n > 50) {
		cout << "Sai" << endl;
		return 0;
	} else {
		for(int i = 0;i < n;i++) {
		x.input();
		ve.push_back(x);
	  }
	}

	//yeu cau 2
	cout << "Yeu cau 2" << endl;
	sort(ve.begin(),ve.end());
	for(auto c : ve) {
		c.output();
	}

	//yeu cau 3
	cout << "Yeu cau 3" << endl;
	float highestGpa = 0.0;
	for(size_t i = 0;i < ve.size();i++) {
		if(ve[i].getGpa() > highestGpa) {
			highestGpa = ve[i].getGpa();
		}
	}
	for(size_t i = 0;i < ve.size();i++) {
		if(ve[i].getGpa() == highestGpa) {
			ve[i].output();
		}
	}

	//yeu cau 4
	cout << "Yeu cau 4";
	bool check = false;
	int count = 0;
	int sumAge = 0;
	float agvAge = 0.0;
	for(size_t i = 0;i < ve.size();i++) {
		if(ve[i].getGpa() >= 5) {
			check = true;
			count++;
			sumAge += ve[i].getAge();
		}
	}
	if(check ==	 false) {
		cout << "Khong co sinh vien xep loai dat" << endl;
	} else {
		cout << "Tuoi trung binh sinh vien xep loai dat" << endl;
		cout << setprecision(2) << fixed << (float) sumAge / count << endl;
	}
	
	//yeu cau 5
	cout << "Nhap ten nganh dao tao" << endl;
	cin.ignore();
	getline(cin,ndt);
	for(size_t i = 0;i < ve.size();i++) {
     if(ve[i].getMajor() == ndt) {
			ve.erase(ve.begin() + i);
		 }
	}
	cout << "Danh sach moi" << endl;
	for(auto c : ve) {
		c.output();
	}
	
	return 0;
}
