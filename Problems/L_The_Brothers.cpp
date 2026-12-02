#include<bits/stdc++.h>
using namespace std;

int main()
{
    bool flag = true ;
    string f1,s1,f2,s2;
    cin >> f1 >> s1 >> f2 >> s2;

    int n = s1.size();
    int n1 = s2.size();

    if(n != n1)
        cout << "NOT";
    else{
        for(int i=0; i<n; i++){
            if(s1[i] != s2[i])
            {
                flag = false;
                break;
            }
        }
        if(flag == true)
            cout << "ARE Brothers";
        else 
            cout << "NOT";
    }
    return 0;
}