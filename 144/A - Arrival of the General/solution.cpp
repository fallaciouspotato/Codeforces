// swaps needed to make the condition true
// what condition? first should be greatest and last should be least
#include<bits/stdc++.h>
using namespace std;
int solve(vector<int> nums){
    int maxNum = 0;
    int minNum = 0;
    int move = 0;
    for(int i = 0; i < nums.size(); i++){
        if(nums[i] > nums[maxNum]) maxNum = i;
        if(nums[i] <= nums[minNum]) minNum = i;
    }
    // for greatest
    move += maxNum;
    // for least
    move += nums.size() - 1 - minNum;
 
    if(maxNum > minNum) move--;
    return move;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    cout<<solve(nums);
}