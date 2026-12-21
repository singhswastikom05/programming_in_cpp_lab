#include <iostream>
using namespace std;

int main() {
	int year;
	cout<<"enter a year:";
	cin>> year;
	
	(year%4==0)
	    ?((year%100!=0)
	        ?cout<<year<<" is a leap year."<<endl
	        :(year%400==0?cout<<year<<" is a leap year."<<endl:cout<<year<<" is not a leap year."<<endl))
			:cout<<year<<" is not a leap year."<<endl;
	        
    return 0;
}
