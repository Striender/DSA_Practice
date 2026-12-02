#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--){
        int n, cost=0;
        cin >> n;
        int ar[n];
        for(int i=0; i<n; i++){
            cin >> ar[i];
        }

        sort(ar, ar+n);

        int i=0;
        int j=n-1;

        while(i<j){
            
            cost += ar[j--] - ar[i++];
        }
        cout << cost <<endl;
    }
    return 0;
}