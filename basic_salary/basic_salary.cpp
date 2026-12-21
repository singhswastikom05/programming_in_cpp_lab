#include <iostream>
using namespace std;
int main()
{
	float Basic, GS, DA, HRA, PF;
	cout<<"Enter Basic salary";
	cin>>Basic;
	DA=(Basic*0.25);
	HRA=(Basic*0.30);
	PF=(Basic*0.10);
	GS=((Basic+DA+HRA)-PF);
	cout<<"GROSS SALARY="<<GS;
	
	return 0 ;
}
