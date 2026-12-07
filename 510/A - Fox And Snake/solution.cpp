#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n, m;
    cin>>n;
    cin>>m;
    for(int i = 1; i <= n; i++){
        if(i % 4 == 0){
            cout<<"#";
            for(int j = 1; j < m; j++){
                cout<<".";
            }
            cout<<'
';
        }
        else if(i % 2 == 0){
            for(int j = 1; j < m; j++){
                cout<<".";
            }
            cout<<"#"<<'
';
        }
 
        else{
            for(int j = 1; j <= m; j++){
                cout<<"#";
            }
            cout<<'
';
        }
    }
 
}
 
// #### 1
// ...# 2
// #### 3 
// #... 4
// #### 5
// ...# 6
// #### 7
// #... 8
// #### 9