#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int k,n,w;
    cin >>k>>n>>w;

    int ans =  (w*(w+1)/2)*k - n;
    if(ans > 0 )
    cout << ans <<"\n";
    else
    cout << "0" <<"\n";

    return 0;
}