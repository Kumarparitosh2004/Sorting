#include<iostream>
#include<utility>
using namespace std;

void merging(int arr[], int v,int u)
{
    int mid=(v+u)/2;
    
    int len1=mid+1-v;
    int len2=u-mid;
    
    int first[len1];
    int second[len2];
    
    int x=v;
    for(int f=0; f<len1; f++)
    {
    	first[f]=arr[x];
    	x++;
	}
	
	int y=mid+1;
    for(int g=0; g<len2; g++)
    {
    	second[g]=arr[y];
    	y++;
	}
	
    int q=0;
    int r=0;
    int w=0;
    
    while(q<len1 && r<len2)
    {
    	if(first[q]<second[r])
        {
    	    arr[w]=first[q];
         	q++;
        	w++;
	    }
	    else
	    {
	    	arr[w]=second[r];
         	r++;
        	w++;
		}
	}
	
    while(q<len1)
    {
    	arr[w]=first[q];
    	q++;
    	w++;
	}
	while(r<len2)
    {
    	arr[w]=second[r];
    	r++;
    	w++;
	}
}

void merge_sort(int arr[],int v,int u)
{
  int mid=(v+u)/2;

  if(v>=u)
  {
      return;
  }
  merge_sort(arr,v,mid);//left k liye
  merge_sort(arr,mid+1,u);//right k liye
  merging(arr,v,u);
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
	}

	cout<<"Before sorting : ";
	for(int p=0; p<n; p++)
	{
		cout<<arr[p]<<" ";
	}
	cout<<endl;
	
	int v=0;
    int u=n-1;

    merge_sort(arr, v, u);

    cout << "After merge sort : ";
    for (int l = 0; l < n; l++)
    {
       	cout << arr[l] << " ";
	}

    return 0;
}
