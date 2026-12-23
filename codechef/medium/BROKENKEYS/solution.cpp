#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
ios::sync_with_stdio(false);
cin.tie(nullptr);
int T;
    cin >> T;
    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        array<bool, 26> can_be_broken;
        can_be_broken.fill(true);

        int i = 0;
        while (i < N) {
            int j = i;
            while (j < N && S[j] == S[i]) {
                ++j;
            }
            int run_len = j - i;
            if (run_len % 2 == 1) {
                can_be_broken[S[i] - 'a'] = false;
            }
            i = j;
        }

        string ans;
        for (int k = 0; k < 26; ++k) {
            if (can_be_broken[k]) {
                ans.push_back(char('a' + k));
            }
        }
        cout << ans << '\n';
    }

    return 0;
}
