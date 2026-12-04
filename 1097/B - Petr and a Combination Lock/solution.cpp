#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    int m = 1 << n;
    for(int i = 0; i < m; i++){
        int sum = 0;
        for(int j = 0; j < n; j++){
            if(i & (1 << j)) sum += nums[j];
            else sum -= nums[j];
        }
        if(sum % 360 == 0){
            cout<<"YES"<<endl;
            return 0;
        }
    }
 
    cout<<"NO"<<endl;
}