#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int s,n,a,b;
    cin >> s >> n;
    vector<pair<int, int>> v;

    for(int i=0; i<n; i++){
        cin>>a>>b;
        v.push_back({a,b});
    }


    if(n==1)
    {
        if (s > v[0].first){
            cout << "YES";
        }else{
            cout << "NO";
        }
        return 0;
    }else{
        sort(v.begin(), v.end());
        for(auto it:v){
            if (s > it.first)
            {
                s += it.second;
            }else{
                cout << "NO" ;
                return 0;
            }
        }
        cout << "YES";
    }

    



    return 0;
}