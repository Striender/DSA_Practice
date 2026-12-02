#include <iostream>
using namespace std;

int main()
{
    int n, X=0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        if ((s[0] == 'X' && s[1] == '+' && s[2] == '+') || (s[0] == '+' && s[1] == '+' && s[2] == 'X'))
        {
            X+=1;
        }
        if ((s[0] == 'X' && s[1] == '-' && s[2] == '-') || (s[0] == '-' && s[1] == '-' && s[2] == 'X'))
        {
            X-=1;
        }
    }
    cout << X << endl;
}