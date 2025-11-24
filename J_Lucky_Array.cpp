#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++)
    {
        cin >> a[i];
    }
    int minim = a[0];
    for (int i=1; i<n; i++) 
    {
        if (a[i] < minim)
        {
            minim = a[i];
        }        
    }
    int freq = 0;
    for (int i=0; i<n; i++)
    {
        if (a[i] == minim)
        {
            freq++;
        }     
    }
    if (freq%2 == 1)
    {
        cout << "Lucky";
    } 
    else
    {
        cout << "Unlucky";
    }     
    return 0;
}
