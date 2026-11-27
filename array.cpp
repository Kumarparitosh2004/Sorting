//#include<iostream>
//using namespace std;
//
//int main() {
//    int a[100], n;
//
//    cout << "Enter size: ";
//    cin >> n;
//
//    cout << "Enter elements: ";
//    for(int i=0; i<n; i++)
//        cin >> a[i];
//
//    cout << "Array: ";
//    for(int i=0; i<n; i++)
//        cout << a[i] << " ";
//
//    return 0;
//}
#include<iostream>
using namespace std;

int main()
{
    int *a, n;

    cout << "Enter size: ";
    cin >> n;

    a = new int[n];

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Array: ";
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    delete[] a;

    return 0;
}
