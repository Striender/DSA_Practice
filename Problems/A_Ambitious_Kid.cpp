#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, min  = 1000000;
    cin >> n ;

    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
        int b = abs(0 - a[i]);
        if(min > b)
            min = b;
    }
    cout << min;
    return 0;
}