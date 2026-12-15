#include<bits/stdc++.h>
using namespace std;
 
int main(){
    long long x, y, p;
 
    cin>>x>>y>>p;
 
    long long tot = x + y;
    long long n = tot/p;
    x = x % p;
    y = y % p;
 
    long long rem = 0;
    if(x + y >= p) rem = min(abs(x - p) , abs(y - p));
    cout<<n<<' '<<rem<<endl;
}