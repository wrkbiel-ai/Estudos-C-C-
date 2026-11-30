#include <bits/stdc++.h>
using namespace std;
struct candidatos
{
    string nome;
    string partido;
    int nvoto;
};
int main()
{
    /*
       int positivos = 0;
       int negativos = 0;
       int zeros = 0;
       int n;
       for (int i = 1; i < 6; i++)
       {
           cout << "Digite o numero: " << i << endl;
           cin >> n;
           if (n > 0)
           {

               positivos++;
           }
           else if (n < 0)
           {

               negativos++;
           }

           else
           {

               zeros++;
           }
       }
       cout << "=== RELATORIO ===" << endl;
       cout << "Numeros positivos: " << positivos << endl;
       cout << "Numeros negativos: " << negativos << endl;
       cout << "Numeros zero: " << zeros << endl;
     */
    candidatos c1;
    {
        c1.nome = "Renan Santos";
        c1.nvoto = 14;
        c1.partido = "Missão";
    }
    candidatos c2;
    {
        c2.nome = "Lula";
        c2.partido = "PT";
        c2.nvoto = 13;
    }
    candidatos c3;
    {
        c3.nome = "Flavio Bolsonaro";
        c3.nvoto = 22;
        c3.partido = "PL";
    }
    int votos;
    int votosPT = 0;
    int votosMSA = 0;
    int votosPL = 0;
    int nulos = 0;
    for (int i = 1; i <= 10; i++)
    {
        cout << " === URNA ELETRONICA ===" << endl;
        cout << "Digite o numero do seu candidato" << endl;
        cout << "Flavio Bolsonaro - 22 | Lula - 13 | Renan Santos - 14" << endl;
        cin >> votos;
        switch (votos)
        {
        case 22:

            cout << "VOTO REGISTRADO PARA FLAVIO BOLSONARO!" << endl;
            votosPL++;

            break;

        case 13:

            cout << "VOTO REGISTRADO PARA LULA!" << endl;
            votosPT++;

            break;
        case 14:

            cout << "VOTO REGISTRADO PARA RENAN SANTOS!" << endl;
            votosMSA++;
            break;
        default:

            cout << "Voto contado como nulo !" << endl;
            nulos++;
            break;
        }
    }
    int votosvalidos = votosMSA + votosPL + votosPT;
    cout << "=== RELATORIO URNA ELETRONICA PARA VOTAÇÃO ===" << endl;
    cout << "Votos para " << c1.nome << " " << votosMSA << endl;
    cout << "Votos para " << c2.nome << " " << votosPT << endl;
    cout << "Votos para " << c3.nome << " " << votosPL << endl;
    cout << "Votos validos somando os tres candidatos: " << votosvalidos << endl; 
    cout << "Votos nulos: " << nulos << endl;
    if (votosMSA > votosPL && votosMSA > votosPT)
    {

        cout << "O ganhador da eleicao para presidente eh: " << c1.nome << "!" << endl;
        cout << "Numeros de votos: " << votosMSA << endl;
    }
    else if (votosPL > votosPT && votosPL > votosMSA)
    {
        cout << "O ganhador da eleicao para presidente eh: " << c3.nome << "!" << endl;
        cout << "Numeros de votos: " << votosPL << endl;
    }

    else if (votosPT > votosMSA && votosPT > votosPL)
    {
        cout << "O ganhador da eleicao para presidente eh: " << c2.nome << "!" << endl;
        cout << "Numeros de votos: " << votosPT << endl;
    }
    else if (votosvalidos == 0)
    {
        cout << "Nenhum dos candidatos recebeu sequer um voto." << endl;
    }
    else if (nulos > votosMSA && nulos > votosPL && nulos > votosPT)
    {
        cout << "O maior numero foi de votos nulos, eleicao cancelada. Votos nulos:" << nulos << endl;
    }
    else if (votosMSA == votosPT && votosMSA > votosPL)
    {

        cout << "Os candidatos Renan Santos e o Candidato Lula empataram na quantidade de votos! " << endl;
    }
    else if (votosMSA == votosPL && votosMSA > votosPT)
    {
        cout << "Os candidatos Renan Santos e o Candidato Flavio Bolsonaro empataram na quantidade de votos! " << endl;
    }
    else if (votosPL == votosPT && votosPL > votosMSA)
    {

        cout << "O candidato Flavio Bolsonaro e o Candidato Lula empataram na quantidade de votos! " << endl;
    }
    else if (votosMSA == votosPL && votosPL == votosPT)
    {

        cout << "O candidato Flavio Bolsonaro, o Candidato Lula e o candidato Renan Santos empataram na quantidade de votos! " << endl;
    }

    return 0;
}