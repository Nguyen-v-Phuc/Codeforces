#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
    int l, a, b;
    cin >> l >> a >> b;
    ll cnt = 0;

    set<int> a_set, b_set;
    for(int i = 0; i < l / gcd(l, a); i++) { // loop range gcd
        int a_mod = (i * a) % l;
        a_set.insert(a_mod);
    }

    for(int i = 0; i < l / gcd(l, b); i++) { // loop range gcd
        int b_mod = (i * b) % l;
        b_set.insert(b_mod);
    }

    for(int i : a_set) {
        if(b_set.count(i)) cnt++;
    }
    
    cout << cnt << "\n";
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
