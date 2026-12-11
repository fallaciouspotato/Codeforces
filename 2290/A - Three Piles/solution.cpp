#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    cin>>n;
    while(n--){
        int a, b, c;
        cin>>a>>b>>c;
        int mx = max({a, b, c});
        int mn = min({a, b, c});
        if((a+b+c) % 3 == 0 && (mx - mn == 2)){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}