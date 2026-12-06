#include<bits/stdc++.h>
using namespace std;

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int x , k;
        cin >> x >> k; 

        int y;
        if(k%2 == 0)
            y = k/2;
        else
            y = k/2 + 1;

        long max, min;
        if(k == 1){
            max = 3;
            min = 1;
        }
        else if(k%2 == 0){
            max = y*5;
            min = y*3;
        }else{
            max = (y-1) * 5 + 3;
            min = (y-1) * 3 + 1;
        }
        //cout << "x: " << x << " k: " << k << " min: " << min << " " << " max: " << max << endl;
        if(min <= x && x <= max){
            cout << "YES" << "\n";
        }else{
            cout << "NO" << "\n";
        }

    }
    return 0;
}