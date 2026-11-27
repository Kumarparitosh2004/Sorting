#include<iostream>
#include<utility>
using namespace std;

void selection_sort()
{
    int a[5]={20,3,56,7,22};


    cout<<"Before sorting :";
    for(int x=0; x<5; x++)
    {
        cout<<a[x]<<" ";
    }

    for (int i=0; i<5; i++)
    {
        int min=i;

        for(int j=i+1; j<5; j++)
        {
            if(a[j ]<a[min])
            {
                 min=j;
            }
        }
        swap(a[i],a[min]);
    }

    cout<<endl<<"After selection sort :";
    for(int x=0; x<5; x++)
    {
        cout<<a[x]<<" ";
    }
}

int main()
{
    selection_sort();

    return 0;
}
