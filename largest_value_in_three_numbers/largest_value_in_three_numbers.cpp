#include <iostream>
using namespace std;

int main()
{
	float a,b,c;
	float largest;
	cout<<"Enter value of a, b, c : ";
	cin>>a>>b>>c;
	
	largest = (a>=b)?((a>=b)?a:c):((b>=c)?b:c);
	cout<<"The largest number is: "<<largest<<endl;
	
	return 0 ;
}
