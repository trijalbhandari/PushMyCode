#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int N, S;
	if (cin >> N >> S) {
        cout << max(0, S - 4 * N) << "\n";
    }
    return 0;
}



