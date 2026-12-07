#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    int n;
    for(int i = 0; i < t; i++){
        cin>> n;
        int place = 1;
        vector<int> ans;
        while(n > 0){
            if(n % 10 > 0){
                ans.push_back((n % 10) * place);
            }
            place *= 10;
            n /= 10;
        }
        cout<<ans.size()<<'
';
        reverse(ans.begin(), ans.end());
        for(int num : ans){
            cout<<num<<' ';
        }
        cout << '
';
    }
}