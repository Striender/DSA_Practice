#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        int n, k, s=0;
        cin >> n >> k;
        int a[n];

        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        if(n == k)
            cout << "YES" << "\n";
        else if(k == 1){
            for(int i=0; i<n-1; i++){
                if(a[i] > a[i+1]){
                    s++;
                }
            }
            if(s>0){
                cout << "NO" << "\n";
            }else
                cout << "YES" << "\n";
        }else{
            //do{
            //    s=0;
            //    for(int i=1; i<n; i++){
            //        if(a[i-1] > a[i]){
            //            swap(a[i-1], a[i]);
            //            s++;
            //        }
            //    }
            //}while(s>1);
            cout << "YES" << '\n';
        }
        

    }
    return 0;
}