#include<iostream>
using namespace std;
int main() {
string moviename;
int adultprice, childprice, adultsold, childsold, donatepercentage;
int total, donation, remaining;
cout<< " Enter movie name";
cin>> moviename;
cout<< " Enter adult ticket price";
cin>> adultprice;
cout<< " Enter child ticket price";
cin>> childprice;
cout<< " Enter num of adult ticket sold";
cin>> adultsold;
cout<< " Enter num of child ticket sold";
cin>> childsold;
cout<< "Enter percentage to donate";
cin>> donatepercentage;
total= (adultprice * adultsold) + (childprice * childsold);
donation= (total * donatepercentage) /100;
remaining=total-donation;
cout<< " total amount " << total <<endl;
cout<< " amount after donation " << remaining;
return 0;
}