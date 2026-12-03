#include<bits/stdc++.h>
using namespace std;
 
int convToMin(string time){
    int hour = 0;
    int min = 0;
    int i = 0;
    while(time[i] != ':'){
        hour = hour * 10 + (time[i] - '0');
        i++;
    }
    i++;
    while(i < time.size()){
        min = min * 10 + (time[i] - '0');
        i++;
    }
    return (hour * 60 + min);
}
int main(){
    string start;
    string end;
    cin>>start>>end;
    int sT = convToMin(start);
    int eT = convToMin(end);
    int time = sT + (eT - sT)/2;
 
    int hour = time/60;
    int min = time%60;
 
    cout << setfill('0') << setw(2) << hour << ":"<< setw(2) << min;
    return 0;
}