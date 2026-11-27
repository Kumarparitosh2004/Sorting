#include<iostream>
#include<utility>
using namespace std;

void insertion_sort()
{
    int a[]={20,45,12,95,9};
	int n = sizeof(a)/sizeof(a[0]);

	cout<<"Before sorting :";
	for(int p=0; p<n; p++)
	{
		cout<<a[p]<<" ";
	}
	for(int i=0;i<n;i++)
    {

        for(int j=i+1; j>0; j-- )
        {
            if(a[j]>a[j-1])
            {
                swap(a[j],a[j-1]);
            }
            else
            {
                break;
            }
        }
    }
	cout<<endl;
	cout<<"After insertion sorting :";
	for(int q=0; q<n; q++)
	{
		cout<<a[q]<<" ";
	}
}

int main()
{
    insertion_sort();

    return 0;
}
