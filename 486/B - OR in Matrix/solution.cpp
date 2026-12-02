#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int m, n;
    cin>>m>>n;
    vector<vector<int>> b(m, vector<int>(n, 0));
    vector<vector<int>> a(m, vector<int>(n, 1));
    // input
    for(int i = 0; i < m;  i++){
        for(int j = 0; j < n; j++){
            cin>>b[i][j];
        }
    }
    // make a
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(b[i][j] == 0){
                for(int k = 0; k < m; k++){
                    a[k][j] = 0;
                }
                for(int k = 0; k < n; k++){
                    a[i][k] = 0;
                }
            }
        }
    }
    // make b from a 
    vector<vector<int>> orb(m, vector<int>(n, 0));
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            for(int k = 0; k < m; k++){
                if(a[i][j] == 1) orb[k][j] = 1;
            }
            for(int k = 0; k < n; k++){
                if(a[i][j] == 1) orb[i][k] = 1;
            }
        }
    }
 
    // checking for ans
 
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(b[i][j] != orb[i][j]){
                cout<<"NO";
                return 0;
            }
        }
    }
    cout<<"YES"<<endl;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            cout<<a[i][j]<<' ';
        }
        cout<<endl;
    }
    return 0;
}