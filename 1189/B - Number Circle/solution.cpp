#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    vector<long long> a(n);
 
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    sort(a.begin(), a.end());
 
    if(a[n-1] >= a[n-2] + a[n-3]) {
        cout << "NO
";
        return 0;
    }
 
    cout << "YES
";
 
    cout << a[n-1] << " " << a[n-2] << " ";
 
    for(int i = 0; i < n-3; i++) {
        cout << a[i] << " ";
    }
 
    cout << a[n-3] << "
";
 
    return 0;
}