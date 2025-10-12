#include<iostream>
#include<map>
#include<string>
#include<sstream>
#include<algorithm>
using namespace std;
int main() {
  /*dùng map để thống kê số lần xuất hiện trong mảng
  example: 1 1 3 2 4 4
  output:1 2 3 1 2 1 4 2*/
  /*map<int,int>mp;
  int n;
  cout << "Nhap n" << endl;
  cin >> n;
  int a[n];
  for(int i = 0;i < n;i++) {
    cin >> a[i];
  }
  for(int i = 0;i < n;i++) {
    mp[a[i]]++;
  }
  for(auto a : mp) {
    cout << a.first << " " << a.second << endl; 
  } */
 /*
  map<char,int>mp;
  string s;
  cout << "Nhap s" << endl;
  getline(cin,s);
  for(char i = 0;i < s.size();i++) {
    mp[s[i]]++;
  }
  for(auto a : mp) {
    cout << a.first << " " << a.second << endl;
  } */

  /* 
  map<string,int>mp;
  string s,word;
  getline(cin,s);
  stringstream ss(s);
  while(ss >> word) {
     mp[word]++;
  }
  for(auto a : mp) {
    cout << a.first << " " << a.second << endl;
  } */
 /*
  map<int,int>mp;
  int n;
  cin >> n;
  int a[n];
  for(int i = 0;i < n;i++) {
    cin >> a[i];
    mp[a[i]]++;
  }
  int max = 0;
  for(auto a : mp) {
    if(a.second > max) {
       max = a.second;
    }
  }
  for(auto a : mp) {
    if(a.second == max) {
      cout << a.first << " " << a.second << endl;
    }
  } */
  
  /*
  //Check anagram string
  map<char,int>mp1;
  map<char,int>mp2;
  string s1,s2;
  getline(cin,s1);
  getline(cin,s2);
  for(char i = 0;i < s1.size();i++) {
    mp1[s1[i]]++;
  }
  for(char i = 0;i < s2.size();i++) {
    mp2[s1[i]]++;
  }
  if(mp1 == mp2) {
    cout << "Yes" << endl;
  } else {
    cout << "No" << endl;
  }
  return 0; */
}