#include<iostream>
#include<utility>
using namespace std;

int part(int a[],int p, int q)
{
	
 	int key = a[p];
 	int pos=p;
 	
 	for(int i=p+1; i<8; i++)
 	{
 		if(a[i]<key)
		{
			pos++;
			swap(a[i],a[pos]);
		}	
	}
	swap(a[p],a[pos]);
	
	return pos;
}

void quick_sort(int a[],int p,int q)
{
    if(p>=q)
    {
        return;
    }
     
        int key=part(a,p,q);
        quick_sort(a,p,key-1);
        quick_sort(a,key+1,q);
}

int main()
{
    
	int a[]={20,45,8,15,9,109,2,7};
	int p=0,q=7;
	int n = sizeof(a)/sizeof(a[0]);

    cout<<"Before sorting :";
	for(int r=0; r<n; r++)
	{ 
	
	
			cout<<a[r]<<" ";
	}
	
	quick_sort(a,p,q);
	
	cout<<endl;
	cout<<"After quick sorting :";
	for(int s=0;s<8;s++)
    {
        cout<<a[s]<<" ";
    } 
    return 0;
}
