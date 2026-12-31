#include<iostream>
using namespace std;
int main() {
int bagsize, bagcost, area;
int costperpound, costpersqfeet;
cout<< "Enter bag size in pounds";
cin>> bagsize;
cout<< "Enter cost of the bag";
cin>> bagcost;
cout<< " Enter area covered by each bag in square feet";
cin>> area;
costperpound= bagcost / bagsize;
costpersqfeet= bagcost / area ;
cout<< "cost of the fertilizer per pound" <<costperpound << endl;
cout<< "cost of fertilizing the area per square feet" << costpersqfeet;
return 0;
}