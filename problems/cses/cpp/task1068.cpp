#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long int n;

    cin >> n;
    cout << n;

    while(n!= 1) {
        if (n % 2){
            n = n * 3 + 1;

        } else {
            n = n / 2;
        }
        cout << " " << n ;
    }

    cout << '\n';

}
