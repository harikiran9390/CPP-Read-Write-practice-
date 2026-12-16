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
	cout<<"Array elements are:"<<endl;
	for(i=0;i<5;i++)
	{
		for(j=i+1;j<5;j++)
		{
			if(a[i]>a[j])
			{
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
			}
		}
	}
	for(i=0;i<5;i++)
	cout<<a[i]<<" ";
	return 0;
}
