#include<bits/stdc++.h>
using namespace std;

int main()
{
    /*
    Pattern 
    
    *
    **
    ***
    ****
    *****

    */

    int n;
    cin >> n;

    for(int i=5; i>=1; i--){
        for(int j=1; j<=i; j++){
            cout <<"*";
        }
        cout << endl;
    }
    cout << endl;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++ ){
            cout << " ";
        }
        for(int j=1; j<=i; j++)
            cout <<"*";
        cout << endl;
    }

    cout << endl;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if((i == 1 || j == 1) || (i == n || j == n))
                cout << "*";
            else
                cout << " ";
        }
        cout <<  endl;
    }

    cout << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < 2*i+1; j++)
            cout << "*";
        cout << endl;
    }

    cout << endl;

    for (int i = n-1 ; i > 0; i--)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < 2 * i + 1; j++)
            cout << "*";
        cout << endl;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < 2 * i + 1; j++)
            cout << "*";
        cout << endl;
    }


    cout << endl;
    return 0;

}