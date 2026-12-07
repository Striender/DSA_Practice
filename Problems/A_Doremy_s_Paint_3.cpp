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

        set<int> st;
        int a[n];
        for(int i=0; i<n; i++){
            cin >> a[i];
            st.insert(a[i]);
        }

        if(st.size() > 2){
            cout << "No" << "\n";
            continue;
        }else{
            int el = a[0], f=0;
            for(int i=0; i<n; i++){
                if(a[i] == el)
                    f++;
            }   
            if(n-f == f-1 || n-f == f+1 || n-f == f || n == f)
                cout << "Yes" << "\n";
            else{
                cout << "No" << "\n";
            }
        }

    }
    return 0;
}