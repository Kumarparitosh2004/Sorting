#include <iostream>
using namespace std;

void bubble_sort()
{
    int a, *arry;

    cout << "Enter the range of the array: ";
    cin >> a;

    arry = new int[a];

    cout << "Enter " << a << " elements: ";

    for(int z = 0; z < a; z++)
    {
        cin >> arry[z];
    }

    cout << "Before sorting: ";
    for(int p = 0; p < a; p++)
    {
        cout << arry[p] << " ";
    }
    cout << endl;

    // Bubble Sort
    for(int j = 0; j < a-1; j++)
    {
        int count = 0;

        for(int i = 0; i < a-1-j; i++)
        {
            if(arry[i] > arry[i+1])
            {
                int temp = arry[i];
                arry[i] = arry[i+1];
                arry[i+1] = temp;

                count++;
            }
        }

        // Already Sorted
        if(count == 0)
        {
            cout << "Array is already sorted." << endl;
            delete[] arry;
            return;
        }
    }

    cout << "After sorting: ";
    for(int p = 0; p < a; p++)
    {
        cout << arry[p] << " ";
    }

    cout << endl;

    delete[] arry;
}

int main()
{
    bubble_sort();

    return 0;
}
