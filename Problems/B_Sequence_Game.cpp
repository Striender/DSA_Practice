#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        long long n;
        cin >> n;
        long long a[n];
        vector<long long> v;
        for(int i=0; i<n ; i++){
            cin >> a[i];
        }
        v.push_back(a[0]);

        for(int i=1; i<n; i++){
            if (a[i - 1] <= a[i])
            {
                v.push_back(a[i]);
                
               
            }else
            {
                v.push_back(a[i]);
                v.push_back(a[i]);
            }
               
            
        }
        cout << v.size() << "\n";
        for(auto it:v)
            cout << it << " " ;
        cout << "\n";
        
    }
    return 0;
}