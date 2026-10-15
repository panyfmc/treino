#include <bits/stdc++.h>
using namespace std;
#define _ ios_base::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define f first
#define s second
#define pll pair<ll,ll>
#define vpll vector<pll>
#define vll vector<ll>

int main() {
    _ 
    int N, W; cin >> N >> W;
    vpll v(N);
    for(auto &x : v) cin >> x.f >> x.s;
    vll value(W+1, 0);
    
    for(ll i = 0; i < N; i++) {
        for(ll j = W; j >= v[i].f; j--) {
            value[j] = max(value[j], v[i].s + value[j - v[i].f]);
        }
    }
    
    cout << value[W] << endl;
    
    return 0;
}
