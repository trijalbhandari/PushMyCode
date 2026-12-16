#include <bits/stdc++.h>
using namespace std;

void solve (){
    int n;
    cin>>n;
    unordered_map<int,int> freq;
    for (int i= 0; i<n; i++){
        int a;
        cin >> a;
        freq[a]++;
    }
    
    int unique_count = 0;
    for (auto const& [val, count] : freq) {
        if (count == 1) {
            unique_count++;
        }
    }
    
    if (unique_count == 0 || unique_count == 1) {
        cout << n << "\n";
    } else {
        cout << n - unique_count + 2 << "\n";
    }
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
    
