#include<iostream>
#include<string>
#include<algorithm>
#include<iomanip>
#include<vector>
using namespace std;
class MyDate {
  protected:
    int day;
    int month;
    int year;
  public:
  //constructor
  MyDate() {
    day = month = year = 0;
  }
  MyDate(int day,int month,int year) {
    this->day = day;
    this->month = month;
    this->year = year;
  }
  //input
   virtual void input() {
    cout << "Enter Day" << endl;
    cin >> day;
    cout << "Enter Month" << endl;
    cin >> month;
    cout << "Enter Year" << endl;
    cin >> year;
  }
  //display
  virtual void display() {
     cout << "Date " << day << " - " << month << " - " << year << endl;
  }
  //getters
  int getDay() {
    return day;
  }
  int getMonth() {
    return month;
  }
  int getYear() {
    return year;
  }
  //setters
  void setDay(int day) {
    this->day = day;
  }
  void setMonth(int month) {
    this->month = month;
  }
  void setYear(int year) {
    this->year = year;
  }

  //comparison operator
  friend bool operator>(MyDate x,MyDate y) {
      if(x.getYear() == y.getYear()) {
        if(x.getMonth() == y.getMonth()) {
        return x.getDay() < y.getDay();  
      } else {
         return x.getMonth() < y.getMonth();
       }
      }
      return x.getYear() < y.getYear();
  }
};
class Person:public MyDate {
   protected:
    string name;
    string address;
    string  phone;
    public:
    //constructor
    Person() {
      name = "Nguyen Van Hoang";
      address = "233-Chicago";
      phone = "0999999";
    }
    Person(string name,string address,string phone) {
     this->name = name;
     this->address = address;
     this->phone = phone;
    }
    //setters
    void setName(string name) {
      this->name = name;
    }
    void setAddress(string address) {
      this->address = address;
    }
    void setPhone(string phone) {
      this->phone = phone;
    }
    //getters
    string getName() {
      return name;
    }
    string getAddress() {
      return address;
    }
    string getPhone() {
      return phone;
    }
    //input
    void input() override {
       MyDate::input();
       cin.ignore();
       cout << "Enter Name" << endl;
       getline(cin,name);
       cout << "Enter Address" << endl;
       getline(cin,address);
       cout << "Enter Phone" << endl;
       getline(cin,phone);
     }  
     //disp0lay
     void display() override{
       MyDate::display();
       cout << "Name " << name << " ,Address " << address << " ,Phone " << 
       phone;
     }
};
class Officer:public Person {
   private:
     float salary;
   public:
   //constructor
   Officer() {
    salary = 3120000;
   }
   //setters
   void setSalary(float salary) {
    this->salary = salary;
   }
   //getters
   float getSalary() {
    return salary;
   }
   //input
   void input() override {
    Person::input();
    cout << "Enter Salary" << endl;
    cin >> salary;
   }
   //display
   void display() override{
    Person::display();
    cout << " ,Salary " << setprecision(2) << fixed << salary << endl;
   }
};
int main() {
    Officer x;
    vector<Officer>ve;
    int n;
    cout << "Nhap so can bo" << endl;
    cin >> n;
    for(int i = 0;i < n;i++) {
      x.input();
      ve.push_back(x);
    }
    sort(ve.begin(),ve.end());
    for(auto a : ve) {
      a.display();
    }
    


  return 0;
}