#include<iostream>
using namespace std;
void add();
int main() {

add();
add();
return 0;
}
void add()
{
int num1, num2, sum;
cout<< "Enter first num";
cin>> num1;
cout<< "Enter second num";
cin>> num2;
sum=num1 + num2;
cout<< "sum" << sum << endl;
}

