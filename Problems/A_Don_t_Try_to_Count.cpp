#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t ;

    while(t--){
        int n, m;
        cin >> n >> m;
        string x ,y;
        cin >> x >> y;

        int i = 0;
        if(x.compare(y) == 0)
        {
            cout << "0" << "\n";
            continue;
        }
        while(i!=6){
            if (x.find(y) != std::string::npos)
            {
                cout << i << "\n";
                break;
            }
            x += x;
            i++;
        
        }
        if(x.find(y) == std::string::npos)
            cout << "-1" << "\n";
    }
    return 0;
}