#include <iostream>
using namespace std;

int main (){
    int n ;
    cin >> n;

    for(int i=0; i<n; i++){
        string s;
        cin >> s;
        int size = s.size();
        if(size < 11){
            cout << s << endl;
        }else{
            cout <<s[0]<< size-2 << s[size-1] << endl;
        }
    }
}