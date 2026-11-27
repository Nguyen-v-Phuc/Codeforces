#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    if(n % 2 != 0) {
        cout << "NO\n";
        return;
    }

    bool same = false;
    for(int i = 0; i + 1 < n; i++) {
        if(s[i] == s[i + 1]) {
            same = true;
            break;
        }
    }

    cout << (same ? "YES\n" : "NO\n");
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
7
4
0000
4
0101
6
011010
2
01
3
000
4
1000
6
010001

Output:
YES
NO
YES
NO
NO
YES
YES
*/
