#include <bits/stdc++.h>
using namespace std;
 
long long solve(long long num){
    long long count = 0;
    long long ans = 0;
    long long check = num;
    while(check > 0){
        check /= 10;
        count++;
    }
    long long multiplier = 1;
    for(int i = 0; i < count; i++){
        int input = 0;
        if(num%10 >= 5){
            if(i == count - 1 && num%10 == 9){
                input = 9;
            }
            else{
                input = 9 - (num%10);
            }
        }
        else{
            input = num%10;
        }
        ans += input * multiplier;
        multiplier *= 10;
        num /= 10;
    }
    return ans;
}
 
 
int main(){
    long long num;
    cin>>num;
    long long ans = solve(num);
    cout<<ans;
}