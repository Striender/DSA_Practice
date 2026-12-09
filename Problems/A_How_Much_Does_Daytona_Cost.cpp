#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        int n, k, ans=0;
        cin >> n>> k;

        int a[n];
        for(int i=0; i<n; i++){
            cin >> a[i];
            if(a[i]==k)
                ans++;
        }
        if(ans > 0)
            cout << "YES" << "\n";
        else
            cout << "NO" << "\n";
    }
    return 0;
}