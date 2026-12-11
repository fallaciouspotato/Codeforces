#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        long long ans = 0;
        int cnt = 0;
 
        for (int i = 0; i < n; i++) {
            if (i > 0 && ((s[i] == 'L' || s[i] == 'R') !=
                          (s[i-1] == 'L' || s[i-1] == 'R'))) {
                cnt = 0;
            }
 
            if (i > 0 && ((s[i] == 'L' && s[i-1] == 'R') ||
                          (s[i] == 'R' && s[i-1] == 'L') ||
                          (s[i] == 'U' && s[i-1] == 'D') ||
                          (s[i] == 'D' && s[i-1] == 'U'))) {
                ans += cnt;
            }
 
            cnt++;
        }
 
        cout << ans << '
';
    }
}