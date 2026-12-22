
#include <bits/stdc++.h>

using namespace std;

using ll = long long;

// cópia desnecessária para a função, melhor -> vector<int>& x <-
ll solve(vector<int> x){
    ll sum = 0;
    int n = x.size(), aux;

    for(int i = 0; i < n - 1; i++){
        if(x[i] > x[i+1]){
            aux = x[i] - x[i + 1];
            sum += aux;
            x[i + 1] += aux;
        }
    }

    return sum;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;
    vector<int> x(n);

    for(int& xi : x){
        cin >> xi;
    }

    cout << solve(x) << '\n';

}