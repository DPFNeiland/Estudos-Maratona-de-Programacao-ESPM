#include <bits/stdc++.h>

using namespace std;

// como não vou modificar a string, melhor -> const string& d <-
int solve(string& d)
{
    int maior = 1, atual = 1, n = d.size() - 1;

    for (int i = 0; i < n; i++)
    {
        if (d[i] == d[i + 1])
        {
            atual += 1;
        }
        else
        {   
            // utilização da função max é interessante
            if (atual > maior)
            {
                maior = atual;
            }
            atual = 1;
        }
    }

    if (atual > maior)
    {
        maior = atual;
        atual = 1;
    }

    return maior;
}

int main()
{

    string d;

    cin >> d;

    cout << solve(d) << '\n';
}