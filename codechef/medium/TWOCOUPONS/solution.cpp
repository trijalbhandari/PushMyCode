#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
long long x,y;
if(!(cin>>x>>y)){
    return 0;
}
long long after_percent = x - (x / 10);
    long long ans = after_percent - y;

    cout << ans << "\n";
    return 0;
}
