#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, p=0,q=0,r=0,w;
    cin >> n;

    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
        if(a[i] == 1)
            p++;
        else if(a[i] == 2)
            q++;
        else    
            r++;
    }
    w = min(p,min(q,r));
    if(w == 0)
    {
        cout << "0" << "\n";
        return 0;
    }
    int b[w*3];
    p = 0; q = 1; r = 2;
    for(int i=0; i<n; i++){
        if (a[i] == 1 && p < w*3){
            b[p] = i;
            p+=3;
        }
        else if (a[i] == 2 && q < w*3)
        {
            b[q] = i;
            q+=3;
        }
        else if (a[i] == 3 && r < w*3){
            b[r] = i;
            r+=3;
        }
    }

    cout << w << endl;
    for(int i=0; i<w*3; i+=3){
        cout << b[i] + 1 << " " << b[i+1]+1 << " " << b[i+2]+1 << "\n";
    }
    return 0;
}