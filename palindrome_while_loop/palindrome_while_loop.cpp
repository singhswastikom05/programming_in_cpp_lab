#include <iostream>
using namespace std;

int main()
{
	
	int n,p,rev=0;
	cin>>n;
	p=n;
	
	while(n>0)
	{
		rev=rev*10+n%10;
		n=n/10;
	}
	
	if(rev==p)
	{
		cout<<"Palindrome";
	}
	else
	{
		cout<<"Not Palindrome";
	}
	
	return 0;
}
