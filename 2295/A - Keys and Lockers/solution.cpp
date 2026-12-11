#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t, n;
    cin>>t;
 
    while(t--){
        cin>>n;
        vector<int>keys(n);
        for(int i = 0; i < n; i++){
            cin>>keys[i];
        }
        int minL = 16;
        for(int i : keys){
            if(i % 3 == 2){
                continue;
            }
            else{
                minL = min(i , minL);
            }
        }
 
        if(minL < 16){
            cout<<minL<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
    }
}