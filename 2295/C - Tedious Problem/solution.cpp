#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t, n, x;
    cin>>t;
    while(t--){
        cin>>n;
        cin>>x;
        long long prev = 0;
        string ans;
        bool poss = true;
        for(int i = 0; i  < n; i++){
            long long a;
            cin>>a;
 
            long long best = LLONG_MAX;
            char op = '?';
            if(a >= prev) best = a, op = '-';
            if((a + x >= prev) && (a + x < best)) best = a + x, op = '+';
            if((a * x >= prev) && (a * x < best)) best = a * x, op = '*';
 
            if(op == '?') poss = false;
            else{
                prev = best;
                ans += op;
            }
        }
 
        cout << (poss ? ans : "-1") << endl;
    }
}