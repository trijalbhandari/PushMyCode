#include <bits/stdc++.h>
using namespace std;

void solve (){
    int n;
    cin>>n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    vector<bool> seen(101, false);
    int comebacks = 0;

    if (n > 0) {
        seen[a[0]] = true;
    }

    for (int i = 1; i < n; ++i) {
        if (a[i] != a[i - 1] && seen[a[i]]) {
            comebacks++;
        }
        seen[a[i]] = true;
    }

    cout << comebacks << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}