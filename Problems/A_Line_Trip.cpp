#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        int n, y, x, max=-1;
        cin >> n >> y ;

        int a[n];
        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        if(n == 1){
            x = 2 * (y - a[n - 1]);
            if(a[0] > x)
                cout << a[0] << "\n";
            else
                cout << x << "\n";
        }else{
            max = a[0];
            for(int i=0; i<n-1; i++){
                x= a[i+1] - a[i];
                if(max < x)
                    max = x;
            }
        
        x = 2* (y-a[n-1]);
        if(max < x)
            max = x;
        cout << max << "\n";
        }
    }
    return 0;
}