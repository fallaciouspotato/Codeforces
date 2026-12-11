#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t, n;
    cin>>t;
 
    while(t--){
        cin>>n;
        map<int, int> mp;
        for(int i = 0; i < n; i++){
            int temp;
            cin>>temp;
            mp[temp] = i;
        }
 
        int idx = 0;
        long long dist = 0;
        for(auto it = mp.rbegin(); it != mp.rend(); it++){
            dist += abs(it->second - idx);
            idx = it->second;
        }
        cout<<dist<<endl;
    }
}