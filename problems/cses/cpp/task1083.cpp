#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long int sum, n, aux;

    cin >> n;
    sum = n*(n+1)/2;

    for(int i = 0; i < n - 1; i++){
        cin >> aux;
        sum -= aux;
    }

    cout << sum << '\n';

}