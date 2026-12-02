#include <iostream>
using namespace std;
int main()
{
    int num;
    cin >> num; // Reading input from STDIN

    for (int i = 1; i <= num; i++)
    {
        if (i == num || i == 1)
        {
            for(int j=1; j<=num; j++){
                cout << "*";
            }
            cout << endl;
        }
        else
        {
            for (int j = 0; j < num - i; j++)
                cout << " ";
            cout << "*" << endl;
        }
    }
}