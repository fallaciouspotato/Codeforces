#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    int hard = 0;
    cin>>n;
    for(int i = 0; i < n; i++){
        int inp;
        cin>>inp;
        hard += inp;
    }
    if(hard){
        cout<<"HARD";
    }
    else{
        cout<<"EASY";
    }
}