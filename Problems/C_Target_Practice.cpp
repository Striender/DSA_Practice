#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t ;
    while(t--){
        int sum = 0;
        char a[10][10];
        for(int i=0;i<10;i++){
            for(int j=0; j<10; j++){
                cin >> a[i][j];
            }
        }

        for (int i = 0; i < 10; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                if(a[i][j] == 'X'){
                    if(i==0 || j==0 || i == 9 || j == 9)
                        sum += 1;
                    else if(((i==1 || i==8) && j<9) || (i<9 && (j==8 || j==1 )))
                        sum +=2 ;
                    else if (((i == 2 || i == 7) && j < 8) || (i < 8 && (j == 7 || j == 2)))
                        sum +=3 ;

                    else if (((i == 3 || i == 6) && j < 7) || (i < 7 && (j == 6 || j == 3)))
                        sum += 4 ;
                    else 
                        sum += 5;
                }
            }
        }
        cout << sum << "\n";
            
    }
    return 0;
}