#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; 
    cin >> t;

    while(t--){
        
        int n;
        cin >> n;

        string st = "YES";
        vector<int> a(n);
        
        for(int i=0; i<n; i++){
            cin >> a[i];
        }

       // auto min = min_element(a.begin(), a.end());
       // auto max = max_element(a.begin(), a.end());
       // 
       // cout << *min << " " << *max <<endl;
       // if(min != a.end() && max != a.end() && *min == 1 && *max == n && a[0] == 1){
            
            //int s;
            //do {
            //    s=0;
            //    for(int i=1; i<n; i++){
            //        if(a[i-1] < a[i] && a[i] > a[i+1]){
            //            swap(a[i], a[i+1]);
            //            s++;
            //        }
            //        if(a[i] == a[i-1])
            //        {
            //            //for(auto it: a)
            //            //    cout << it << " " ;
            //            st = "NO";
            //            s=0;
            //            break;
            //        }
            //    }
            //}while(s>0);
        if(a[0] == 1){
            cout << "YES" << "\n";    
        }else{
            cout << "NO" << "\n";
            //continue;
        }
        //cout << st << "\n";
    }
    return 0;
}