#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        string S;
        cin >> S;

        int score = 0;
        for (int i = 0; i < N; i++) {
            if (S[i] == '1') {
                if (i > 0 && S[i - 1] == '1') {
                    score += 2;
                } else {
                    score += 1;
                }
            }
        }
        cout << score << '\n';
    }
    return 0;
}