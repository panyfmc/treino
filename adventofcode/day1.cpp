#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb push_back
signed main() {
	int n;
	map<int, int> mp;
	while(cin >> n) mp[n]++;
	vector<pair<int, int>> ord(mp.begin(), mp.end());
// 	sort(ord.begin(), ord.end(), [](const auto& a, const auto& b) {
// 	    if(a.second != b.second) return a.second > b.second;
// 	    return b.second > a.second;
// 	});
    sort(ord.begin(), ord.end(), [](const auto& a, const auto& b){
        if(a.second != b.second) return a.second < b.second;
        return b.second < a.second;
    });
	int result = ord[0].first * ord[1].first * ord[2].first;
	cout << result << endl;
	return 0;
}
