#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int n, k, p;
    cin >> n >> k >> p;
    ll total = 0;
    vector<int> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        total += v[i];
    }
    sort(v.begin(), v.end());

    ll juice = 0;
    for(int i = 0; i < n && i + k <= n; i += k) {
        juice += p;
        ll block = 0;
        
        for(int j = i; j < i + k; j++) { // loop range i + k
            block += v[j];
        }
        if(juice > block) {
            total += juice - block;
        }    
        else {
            break;
        }
        juice = 0;
    }

    cout << total << "\n";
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
4 2 10
3 1 4 2
3 3 100
10 20 30
3 1 5
2 3 1
4 2 5
3 1 1 1
3 2 10
9 1 2
2 2 4
8 7
4 2 5
1 1 9 9

Output:
20
100
15
10
10
15
23
*/
