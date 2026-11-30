#include <bits/stdc++.h>
using namespace std;
int main(void)
{
    string palavra;
    cin >> palavra;
    /*char letra;
    cin >> letra;
    int contador = 0;
    string letras = "AEIOUaeiou";
    int vogais = 0;

    for (int i = 0; i < palavra.size(); i++)
    {
        if (letras.find(palavra[i]) != string::npos)
            vogais++;
    }
    cout << vogais << endl;
    for (int i = 0; i < palavra.size(); i++)
    {
        cout << palavra[i] << endl;
        if (palavra[i] == letra)
        {
            contador++;
        }
    }
    cout << palavra.size() << endl;
    cout << contador << endl;

     for (int i = palavra.size() - 1; i >= 0; i--)
    {
        cout << palavra[i];
    }
        */
       //reverse(palavra.begin(), palavra.end());
       //cout << palavra;
       reverse(palavra.begin(), palavra.end());
       cout << palavra << endl;
       cout << palavra.size() << endl;
       for (int i = palavra.size() - 1; i>=0; i--) {

        cout << palavra[i] << endl;
       }
}