// rules
 
// delete vowels : A E I O U Y
// add . before and after each consonent
// turn all upper cases consonents to lower
 
#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    string s;
    cin>>s;
    bitset<256> seen;
    string allowed = "AEIOUYaeiouy";
    for(char c : allowed){
        seen.set(c);
    }
    string ans = "";
    // lower case
    for(char& c : s){
        c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    }
    for(int i = 0; i < s.size(); i++){
        if(seen.test(s[i])){
            continue;
        }
        else{
            ans.push_back('.');
            ans.push_back(s[i]);
        }
    }
    cout<<ans;
}