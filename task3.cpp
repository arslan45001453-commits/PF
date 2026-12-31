#include<iostream>
using namespace std;
int main() {
int initialvelocity, acceleration, time, finalvelocity;
cout<< "Enter initial velocity";
cin>> initialvelocity;
cout<< "Enter acceleration";
cin>> acceleration;
cout<< "Enter time";
cin>> time;
finalvelocity= initialvelocity + (acceleration*time);
cout<< "finalvelocity: " <<finalvelocity;
return 0;
}