#include <bits/stdc++.h>
using namespace std;
int main()
{
    int *a= new int[4]; // used new to access heap memory
    for(int i=0;i<4;i++)
    {
        cin >> a[i];
    }

    int b[5];
    for(int i=0;i<4;i++)
    {
        b[i]=a[i];
    }
   // b[3]=40;
    b[4]=50;
    delete[] a;      //Use this to delete an array
    for(int i=0;i<5;i++)
    {
      cout << b[i] << " ";
    }
    cout << endl;
    for(int i=0;i<4;i++)
    {
      cout << a[i] << " ";
    }
    return 0;
}
