#include <iostream>
using namespace std;

int main (){
    int n,ans=0;
    cin >>n ;
    
    for(int i=0;i<n;i++){
        int x ,sum=0;
        cin>>x;
        sum+=x;
        cin>>x;
        sum+=x;
        cin>>x;
        sum+=x;
        if(sum>=2){
            ans++;
        }
    }
    cout<<ans<<endl;
}