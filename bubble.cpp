#include<iostream>
using namespace std;

void bubble_sort()
{
	int a[]={20,45,82,95,99};
	int count=0;
	int n = sizeof(a)/sizeof(a[0]);
	
	cout<<"Before sorting :";
	for(int p=0; p<n; p++)
	{
		cout<<a[p]<<" ";
	}
	cout<<endl;
	
	for(int j=0; j<n-1; j++)
	{
		for(int i=0; i<n-1-j; i++)
		{
			if(a[i]>a[i+1])
			{
				int swap = a[i];
				a[i]=a[i+1];
				a[i+1]=swap;
				count++;
			}	  
		}
		if(count==0)
		{
			cout<<"Already sorted";
			return;
		}
	}
	 
	cout<<endl;
	cout<<"After bubble sorting :";
	for(int q=0; q<n; q++)
	{
		cout<<a[q]<<" ";
	}
}


int main()
{
	bubble_sort();
	
	return 0;
}
