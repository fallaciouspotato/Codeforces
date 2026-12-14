#include<bits/stdc++.h>
using namespace std;
 
int main(){
    string s;
    cin>>s;
    set<char> st;
    for(char c : s){
        st.insert(c);
    }
 
    cout<<(st.size()  % 2? "IGNORE HIM!" : "CHAT WITH HER!");
}