#include<bits/stdc++.h>

using namespace std;

int main(){

    int a = 10;
    int& r = a;

    r = 25;
    cout << a;

    a = 7;
    cout << r;

}