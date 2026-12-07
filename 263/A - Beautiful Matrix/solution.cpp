#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int arr[5][5];
    bool found = false;
	for(int i = 0; i < 5; i++) {
		for(int j = 0; j < 5 && !found; j++) {
			cin>> arr[i][j];
            if(arr[i][j] == 1){
                cout<<(abs(2 - i) + abs(2 - j));
                found = true;
                break; 
            }
		}
	}
 
//	cout<< solve(arr);
}