#include<bits/stdc++.h>
using namespace std;
 
int solve(string s){
    int qT = 0;
    int qC = 0;
    int count = 0;
    for(char c : s){
        if(c == 'Q') qT++;
    }
 
    for(char c : s){
        if(c == 'Q'){
            qC++;
        }
        if(c == 'A'){
            count += qC * (qT - qC);
        }
    }
 
    return count;
}
int main(){
    string s;
    cin>>s;
 
    cout<<solve(s);    
}
 