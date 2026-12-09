#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie();

    int t;
    cin >> t;

    while(t--){
        int n, sum=0;
        cin >> n;
        int a[n-1];
        for(int i=0; i<n-1; i++){
            cin >> a[i];
            sum += a[i];
        }
        cout << -1*sum << "\n";
    }

    return 0;
}