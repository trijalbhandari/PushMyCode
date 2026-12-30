#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int T;
if (!(cin >> T)) return 0;

while (T--) {
        int N, M, K;
        cin >> N >> M >> K;

        vector<string> S(N);
        vector<int> score(N, 0);
        int already_pass = 0;

        for (int i = 0; i < N; i++) {
            cin >> S[i];
            for (int j = 0; j < M; j++) {
                if (S[i][j] == '1') {
                    score[i]++;
                }
            }
            if (score[i] >= K) {
                already_pass++;
            }
        }

        int max_extra = 0;
        for (int j = 0; j < M; j++) {
            int extra = 0;
            for (int i = 0; i < N; i++) {
                if (score[i] == K - 1 && S[i][j] == '0') {
                    extra++;
                }
            }
            max_extra = max(max_extra, extra);
        }

        cout << already_pass + max_extra << "\n";
    }

    return 0;
}
