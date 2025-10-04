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
			cout << "Ho ten: " << hoTen << ",Don vi: " << donVi << ",He so luong: " << heSoLuong << endl; 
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
int main() {
	CanBo x;
    vector<CanBo>ve;
    int n;
    cout << "Nhap so luong can bo can nhap thong tin" << endl;
    cin >> n;
    
    for(int i = 1;i <= n;i++) {
    	x.input();
        ve.push_back(x);
	}
	sort(ve.begin(),ve.end());
    for(size_t i = 0;i < ve.size();i++) {
    	ve[i].display();
	}
	
	
	return 0;
}