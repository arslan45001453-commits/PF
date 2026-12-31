#include<iostream>
using namespace std;
int main() {
string name;
int sub1, sub2, sub3, sub4, sub5;
int total, percentage;
cout<< "Enter your name";
cin>> name;
cout<< "Enter first sub num";
cin>> sub1;
cout<< " Enter second sub num";
cin>> sub2;
cout<< "Enter third sub num";
cin>> sub3;
cout<< "Enter forth sub num";
cin>> sub4;
cout<< "Enter fifth sub num";
cin>> sub5;
total= sub1 + sub2 + sub3 + sub4 + sub5;
percentage= (total *100) / 500;
cout<< " name: " << name << endl;
cout<<" percentage: " << percentage << "%";
return 0;
}