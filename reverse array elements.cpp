#include<iostream>
using namespace std;
int main()
{
	int a[5],i,j,temp;
	cout<<"Enter array elements"<<endl;
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	cout<<"Reverse order"<<endl;
	for(i=0;i<5/2;i++)
	{
		temp=a[i];
		a[i]=a[5-i-1];
		a[5-i-1]=temp;
		
	}
	for(i=0;i<5;i++)
	cout<<a[i]<<" ";
}
