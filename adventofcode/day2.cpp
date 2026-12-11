#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

int main() {
    string s; cin >> s;
    string v = "roygbv";

    int atual = 0;
    long long total = 0;

    for(char ch : s) {
        int destino = v.find(ch);
        int d = (destino - atual + 6) % 6;
        if(d == 0) d = 6;

        total += d;
        atual = destino;
    }
    cout << total << endl;

    return 0;
}
