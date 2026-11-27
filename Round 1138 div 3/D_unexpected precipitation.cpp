#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int n;
    cin >> n;
    vector<ll> left(n), right(n);
    for(int i = 0; i < n; i++) {
        cin >> left[i];
    }
    for(int i = 0; i < n; i++) {
        cin >> right[i];
    }

    vector<vector<ll>> dp(n + 1, vector<ll>(2));
    dp[n][0] = 0;
    dp[n][1] = 0;

    for(int i = n - 1; i >= 0; i--) {
        dp[i][0] = max((left[i] - right[i]) + dp[i+1][0] , dp[i+1][1]);
        //                 ---buy---                       ---skip---

        dp[i][1] = min((right[i] - left[i]) + dp[i+1][1] , dp[i+1][0]);
        //                 ---buy---                       ---skip---
    }

    if(dp[0][0] > 0) {
        cout << "Sunny \n";
    }
    else if(dp[0][0] < 0) {
        cout << "Aubrey\n";
    }
    else {
        cout << "Draw\n";
    }
}

int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}

/*
Input:
8
4
4 3 1 4
3 5 3 3
1
10
5
2
5 10
5 1
2
10 10
10 10
2
2 3
4 1
2
1 3
4 2
4
2 2 2 2
5 2 3 4
4
2 1 1 2
1 5 2 1

Output:
Sunny 
Sunny 
Sunny 
Draw
Draw
Aubrey
Draw
Sunny 
*/
