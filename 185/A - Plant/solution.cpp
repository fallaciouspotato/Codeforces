#include<bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
 
long long power(long long b, long long e){
    long long r = 1;
    b %= MOD;
    while(e > 0){
        if(e & 1) r = r * b % MOD;
        b = b * b % MOD;
        e >>= 1;
    }
 
    return r;
}
 
int main(){
    long long n;
    cin>>n;
    long long inv2 = 500000004;
    long long ans = (power(4, n) + power(2, n)) % MOD * inv2 % MOD;
    cout<<ans<<endl;
    return 0;
}