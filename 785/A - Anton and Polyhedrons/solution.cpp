#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    int total = 0;
    cin>> n;
 
    for(int i = 0; i < n; i++){
        string s;
        cin>>s;
        if(s == "Tetrahedron"){
            total += 4;
        }
        if(s == "Cube"){
            total += 6;
        }
        if(s == "Octahedron"){
            total += 8;
        }
        if(s == "Dodecahedron"){
            total += 12;
        }
        if(s == "Icosahedron"){
            total += 20;
        }
    }
 
    cout<<total;
}