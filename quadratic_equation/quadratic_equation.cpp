#include <bits/stdc++.h>
#include <cmath>
using namespace std;

int main()
{
	float a,b,c,r1,r2;
	cout<<"enter the value a,b and c"<<endl;
	cin>>a>>b>>c;
	r1=(-b+sqrt((b*b)-(4*a*c)))/(2*a);
    r2=(-b-sqrt((b*b)-(4*a*c)))/(2*a);
    cout<<"Root 1 = "<<r1<<endl;
	cout<<"Root 2 = "<<r2<<endl;

    return 0 ;
    
}
