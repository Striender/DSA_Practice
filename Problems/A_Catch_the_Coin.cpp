#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t>0){
        int x,y;
        cin >> x >> y;

        if(y >= -1)
        {
            cout << "YES" << endl;
        }
        else{
            cout << "NO" <<endl;
        }
        
        t--;
    }
    return 0;
}