#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t,f=0;
    cin >> t;

    while(t--){
        int n;
        string s;
        cin >> n >> s;

        int i = n-1;
        while(i>=1 ){
            //cout <<s[i-1] <<"  -"  << s[i] << endl;
            if(s[i-1] != s[i]){
                s.erase(i,1);
               // cout << i << " " << s.length() << " " << s <<  endl;
                if(i+1 > s.length()){
                    i--;
                    f=1;
                }
            }else{
                i--;
            }
           
            //cout << i << " ---" << s << endl;
            
        }
        cout << s.length() << "\n";
    }
    return 0;
}