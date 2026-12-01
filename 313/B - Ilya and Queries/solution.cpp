#include<bits/stdc++.h>
using namespace std;
 
int main(){
    string s;
    cin>>s;
    
    int n;
    cin>>n;
    
    vector<int> dp(s.size());
    int count = 0;
    for(int i = 1; i < s.size(); i++){
        if(s[i - 1] == s[i]) count++;
        dp[i] = count;
    }
    
    for(int i = 0; i < n; i++){
        int l, r;
        cin>>l>>r;
        
        cout<<(dp[r-1] - dp[l - 1])<<'
';
    }
}