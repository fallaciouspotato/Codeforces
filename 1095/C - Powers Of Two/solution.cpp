#include<bits/stdc++.h>
using namespace std;
 
int main(){
    long long n, k;
    cin>>n>>k;
    vector<int> ans;
    int rem = 0;
 
    for(long long i = 1; i <= n; i = i*2){
        if((n & i) != 0){
            ans.push_back(i);
        }
    }
    if(k < (long long)ans.size() || n < k){
        cout<<"NO"<<endl;
        return 0;
    }
 
    size_t p = 0;
    while((long long) ans.size() < k){
        if(ans[p] == 1){ 
            p++; continue;
        }
        long long x = ans[p];
        ans[p] = x/2;
        ans.push_back(x/2);
    }
    cout<<"YES"<<endl;
    for(int n : ans){
        cout<<n<<' ';
    }
}