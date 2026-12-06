#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t ;

    while(t--){
        int n;
        cin >> n ;
        int a[n], ans=0;
        float sum=0;
        for(int i=0; i<n; i++){
            cin >> a[i];
            sum += a[i];
        }

        vector<float> sweep_sum, la; float r=0, l=0;
        for(int i=n-1; i>1; i--){
            r += a[i];
            float b = (sum + 1) / (r + 1);
            sweep_sum.push_back(b);
        } 

        for(int i=0; i<n-2; i++){
            
            cout << sweep_sum[i] << " " << endl;
        }
        
        //cout << " 29 " ;
        for(int i=0; i<n-1; i++){
            l += a[i];
            cout <<"l: " << l << " ";
            auto it = find(sweep_sum.begin(), sweep_sum.end(), l+1);
            if(it != sweep_sum.end())
                ans++;
        }
        cout << ans << "\n";

    }
    return 0;
}