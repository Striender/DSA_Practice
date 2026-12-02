#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a >= b && a >= c)
    {
        if (b >= c)
            cout << c;
        else
            cout << b;
        cout << " " << a;
    }
    else if (b >= a && b >= c)
    {

        if (a >= c)
            cout << c;
        else
            cout << a;
        cout << " " << b;
    }

    else
    {

        if (b >= a)
            cout << a;
        else
            cout << b;
        cout << " " << c;
    }

    return 0;
}