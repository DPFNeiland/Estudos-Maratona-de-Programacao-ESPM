#include <bits/stdc++.h>

using namespace std;

int main()
{

    int n, x, resp = 0;

    cin >> n;

    vector<vector<int>> m;

    for (int i = 0; i < n; i++)
    {
        vector<int> linha;

        for (int j = 0; j < n; j++)
        {
            cin >> x;
            linha.push_back(x);
        }
        m.push_back(linha);
    }

    if ((m[0][0] > m[0][1]) && (m[1][0] > m[0][0]))
    {
        resp = 1;
    }
    else if ((m[0][0] > m[0][1]) && (m[1][0] < m[0][0]))
    {
        resp = 2;
    }
    else if ((m[0][0] < m[0][1]) && (m[1][0] < m[0][0]))
    {
        resp = 3;
    }
    cout << resp << '\n';
}