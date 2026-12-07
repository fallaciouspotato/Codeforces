#include <bits/stdc++.h>
using namespace std;
 
bool func(vector<int>& nums, int k){
    vector<int> srtd = nums;
    sort(srtd.begin(), srtd.end());
    return(srtd == nums || k > 1);
}
 
 
// main
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>> n >> k;
 
        vector<int> nums(n);
        for(int i = 0; i < n; i++){
            cin>> nums[i];
        }
 
        cout << (func(nums, k) ? "YES" : "NO") << "
";
       
    }
}