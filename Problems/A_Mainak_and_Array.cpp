#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t>0){
        t--;
        int n;
        int min = INT_MAX, min_i;
        int max = INT_MIN, max_i;
        int ans = 0;
        cin >> n;
        int ar[n];
        for(int i=0; i<n; i++){
            cin >> ar[i];
        }

        
        if(n == 1){
            cout << "0" <<endl;
            continue;
        }

        for (int i = 0; i < n; i++)
        {
            if(ar[i] < min){
                min = ar[i];
                min_i = i;
            }
            if(ar[i] > max)
            {
                max = ar[i];
                max_i = i ;
            }
        }
        //cout << max_i << " " << min_i <<endl;

        if(min_i == 0 || max_i == n-1){
            ans = ar[max_i] - ar[min_i]; 
        }else {
            if(ar[0] >= ar[max_i + 1]){
                ans = ar[max_i] - ar[max_i + 1] ;
            }else{
                ans = ar[max_i] - ar[0] ;
            }
        }

        if(ar[n-1] - ar[min_i] > ans)
            ans = ar[n - 1] - ar[min_i];
        
        if(ar[max_i] - ar[0] > ans )
            ans = ar[max_i] - ar[0];


        for(int i=0; i<n-1; i++){
            int x = ar[i] - ar[i+1];
            if(ans < x)
                ans = x;
        }
        
        cout << ans << endl;
    }
    return 0;
}