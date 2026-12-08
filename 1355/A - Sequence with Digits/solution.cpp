#include<bits/stdc++.h>
using namespace std;
 
long long func(long long a){
    long long c = a;
    int dig;
    int maxDig = 0;
    int minDig = 9;
    while(c > 0){
        dig = c%10;
        maxDig = max(dig, maxDig);
        minDig = min(dig, minDig);
        c /= 10;
    }
    return a + (long long)minDig * maxDig;
    
}
int main(){
    int n;
    cin>>n;
    while(n--){
        long long a, k;
        cin>>a>>k;
        for(long long i = 1; i < k; i++){
            long long nxt = func(a);
            if(a == nxt) break;
            a = nxt;
        }
 
        cout<<a<<endl;
    }
}