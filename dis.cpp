#include<iostream>
using namespace std;
void amount();

int main() {
amount();
return 0;
}
void amount() {
int amount, dis;
cout<< "Enter your total amount";
cin>> amount;
if (amount>=5000) 
{
dis=amount -(amount*15/100);
cout<< "dis" << dis << endl;
}
else
cout<< "no dis" << amount;
}