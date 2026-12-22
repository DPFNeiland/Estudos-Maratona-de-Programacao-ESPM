#include <bits/stdc++.h>

using namespace std;

using ll = long long;

// const vector<int>& v seria melhor para evitar quaisquer mudanças dentro da função
ll solve( vector<int>& v){
    // a soma no máximo é de 200.000, long, int seria mais interessante
    ll disc = 1;
    int n = v.size() - 1;

    for(int i = 0; i < n; i++){
        if (v[i] != v[i+1]){
            disc += 1;
        }
    }

    return disc;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    vector<int> v(n);

    for(int& ni: v){
        cin >> ni;
    }
    sort(v.begin(), v.end());

    cout << solve(v) << '\n';
}