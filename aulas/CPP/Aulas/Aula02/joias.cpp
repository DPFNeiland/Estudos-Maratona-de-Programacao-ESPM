#include <bits/stdc++.h>

using namespace std;

bool estaOrdenado(vector<vector<int>> &m)
{
    int n = m.size();

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i > 0 && m[i][j] < m[i - 1][j])
                return false;
            if (j > 0 && m[i][j] < m[i][j - 1])
                return false;
        }
    }

    return true;
}

vector<vector<int>> girarAntiHorario(vector<vector<int>> m)
{

    int n = m.size();
    vector<vector<int>> girada(n, vector<int>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            girada[n-j-1][i] = m[i][j];
        }
    }

    return girada;
}

int main()
{

    int n;
    cin >> n;

    vector<vector<int>> matriz(n, vector<int>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matriz[i][j];
        }
    }

    for (int rotacao = 0; rotacao < 4; rotacao++)
    {
        if (estaOrdenado(matriz))
        {
            cout << rotacao;
            break;
        }

        matriz = girarAntiHorario(matriz);
    }
}