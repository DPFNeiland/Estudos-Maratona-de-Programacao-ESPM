#include <bits/stdc++.h>

using namespace std;


void tentarDobrar(int n){
    n *=2 ;
}

void dovrar(int& n){
    n *=2;
}

int main(){
    int x = 5;
    tentarDobrar(x);

    cout << x << '\n';

    dovrar(x);

    cout << x << '\n';

}