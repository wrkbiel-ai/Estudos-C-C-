#include <bits/stdc++.h>
using namespace std;
int main(void)
{
    /*
 int matriz[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
// cout << matriz[1][1];
 for (int i = 0; i  < 2; i++) {
    for (int j = 0; j < 3; j++) {
        cout << matriz[i][j] << " ";
    }
}

int matriz[2][3];
int soma = 0;
int pares = 0;
 for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Digite um numero: ";
            cin >> matriz[i][j];


            if (matriz[i][j] % 2 == 0) {
                pares++;
            }
        }
    } */
    //  cout << pares;
    // cout << "Soma: " << soma << endl;
    int matriz[3][3];
    int soma = 0;
    int maior = 0;
    int pares = 0;
    int divisores = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> matriz[i][j];
            soma += matriz[i][j];
            if (matriz[i][j] % 2 == 0)
            {
                pares++;
            }
            if (i == 0 && j == 0) {
                
                maior = matriz[i][j];
            }
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
            }
            
        }
    }
    cout << maior << endl;
    cout << soma << endl;
    cout << pares << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriz[i][j] << endl;

            }
        }
    
}
