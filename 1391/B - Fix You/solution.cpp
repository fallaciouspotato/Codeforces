#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    cin>>n;
    while(n--){
        int row, col;
        cin>>row>>col;
        int count = 0;
        vector<vector<char>>nums(row, vector<char>(col));
        for(int i = 0; i < row; i++){
            for(int j = 0; j < col; j++){
                cin>>nums[i][j]; 
            }
        }
        // counting no of non D in nth column
        for(int i = 0; i < row - 1; i++){
            if(nums[i][col-1] != 'D'){
                count++;
            }
        }
 
        // counting no of non R in mth row
        for(int i = 0; i < col - 1; i++){
            if(nums[row-1][i] != 'R'){
                count++;
            }
        }
        cout<<count<<endl;
    }
}