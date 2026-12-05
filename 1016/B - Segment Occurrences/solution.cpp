#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n, m, q;
    string s, t;
    cin>>n>>m>>q>>s>>t;
 
    vector<int> pre(n + 1, 0);
 
    for(int i = 1; i <= n; i++){
        int ok = 0;
 
        if(i + m - 1 <= n && s.compare(i-1, m, t) == 0) ok = 1;
        pre[i] = pre[i-1] + ok;
    }
 
 
    while(q--){
        int l, r;
        cin>>l>>r;
 
        if(r - l + 1 < m) cout<<0<<'
';
        else cout<<pre[r - m + 1] - pre[l - 1] <<endl;
    }
}