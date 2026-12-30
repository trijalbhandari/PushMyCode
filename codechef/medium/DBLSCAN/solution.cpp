#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int T;
if (!(cin >> T)) return 0;

while (T--){
    int N,X;
    cin>>N>>X;
    vector<int> A(N);
        int total_sum = 0;
        for (int i = 0; i < N; i++) {
            cin >> A[i];
            total_sum += A[i];
        }

        int extra = X - total_sum;
        int count = 0;
        for (int i = 0; i < N; i++) {
            if (A[i] == extra) {
                count++;
            }
        }

        if (count == 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
