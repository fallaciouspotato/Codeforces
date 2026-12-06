#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        long long plus = 0, minus = 0; 
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            long long np = max(plus, minus + x);
            long long nm = max(minus, plus - x);
            plus = np;
            minus = nm;
        }
        cout << plus << "
";
    }
}