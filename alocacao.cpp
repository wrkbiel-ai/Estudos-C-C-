#include <bits/stdc++.h>
#include <cstdlib>
using namespace std;
#define ll long long
void solve()
{
    int *ptr1 = new int;
    int *ptr2 = new int;

    *ptr1 = 10;
    *ptr2 = 20;

    cout << *ptr1 << endl;
    cout << *ptr2 << endl;

    int aux = *ptr1;
    *ptr1 = *ptr2;

    *ptr2 = aux;

    cout << *ptr1 << endl;
    cout << *ptr2 << endl;

    delete ptr1;
    delete ptr2;
}
void solve2()
{
    int n;
    cin >> n;
    int *numeros = new int[n];
    for (int i = 0; i < n; i++)
    {
        cin >> numeros[i];
    }
    sort(numeros, numeros + n);
    for (int i = 0; i < n; i++)
    {
        cout << numeros[i];
    }
    int *ptr = new int(10);
    delete[] numeros;
    delete ptr;
}
void solve3()
{

    int *ptr = new int;
    int *ptr1 = new int;
    *ptr = 50;
    *ptr1 = 20;
    int aux = *ptr;
    *ptr = *ptr1;
    *ptr1 = aux;
    cout << *ptr << endl;
    cout << *ptr1 << endl;
    cout << ptr1 << endl;
    cout << ptr << endl;
    cout << sizeof(ptr) << endl;
    cout << sizeof(ptr1);
    delete ptr;
    delete ptr1;
}
void solve4()
{
    int *numero = new int[4];
    numero[0] = 10;
    numero[1] = 20;
    numero[2] = 30;
    numero[3] = 40;
    cout << *numero << endl;
    cout << *(numero + 1) << endl;
    cout << *(numero + 2) << endl;
    cout << *(numero + 3) << endl;
    cout << sizeof(numero) << endl;
    delete[] numero;
}
void solve5()
{
}
void solve6()
{
    int aux;
    cin >> aux;
    string *users = new string[aux];
    for (int i = 0; i < aux; i++)
    {
        cin >> *(users + i);
    }
    cout << "Registered USERS: " << endl;
    for (int i = 0; i < aux; i++)
    {
        cout << *(users + i) << endl;
    }
    cout << "MEMORY ADRESS: " << users << endl;
    cout << "SIZE OF STRING IN BYTES: " << sizeof(users) * aux << endl;
    cout << "NUMBER OF REGISTERED USER: " << aux;
    delete[] users;
}
void solve7()
{
    int *n = (int *)malloc(sizeof(int));
    *n = 50;
    cout << "POINTER VALUE: " << *n;
    cout << "MEMORY ADRESS: " << n << endl;
    cout << "SIZE OF POINTER IN BYTES: " << sizeof(n);

    free(n);
    cout << "MEMORY FREE!" << endl;
}
void solve8()
{
    int *n = (int *)malloc(5 * sizeof(int));
    if (n == nullptr)
    {
        cout << "Alocacao de memoria falhou." << endl;
    }
    for (int i = 0; i < 5; i++)
    {
        cin >> *(n + i);
    }
    sort(n, n + 5);
    for (int i = 0; i < 5; i++)
    {
        cout << *(n + i) << " " << endl;
    }

    free(n);
    n = nullptr;
    cout << "Liberacao de memoria concluida com sucesso!" << endl;
}
void solve9()
{
    int aux;
    cin >> aux;
    int *n = (int *)malloc(aux * sizeof(int));
    if (n == nullptr)
    {

        cout << "Falha ao alocar memoria." << endl;
        // return 1;
    }
    for (int i = 0; i < aux; i++)
    {
        cin >> *(n + i);
    }
    sort(n, n + aux);
    for (int i = 0; i < aux; i++)
    {
        cout << (n + i) << " " << endl;
    }
    cout << "Memoria liberada com sucesso!" << endl;
    free(n);
    n = nullptr;
}
void solve10()
{
    float *notas = (float *)malloc(3 * sizeof(float));
    float media = 0;
    float soma = 0;
    if (notas == nullptr)
        cout << "Falha ao alocar memoria" << endl;
    cin >> *notas >> *(notas + 1) >> *(notas + 2);
    for (int i = 0; i < 3; i++)
    {
        soma += *(notas + i);
    }
    media = soma / 3;
    cout << media << endl;
    free(notas);
    cout << "Memoria liberada com sucesso!" << endl;
    notas = nullptr;
}
void solve11()
{
    int *n = (int *)malloc(sizeof(int));
    if (n == nullptr)
        cout << "Falha ao alocar memoria" << endl;
    *n = 10;
    cout << n << endl;
    cout << *n << endl;
    cout << sizeof(n) << endl;

    free(n);
    n = nullptr;
    cout << "Memoria liberada com sucesso!" << endl;
}
void solve12()
{
    int *n = nullptr;
    if (n == nullptr)
        cout << "Falha ao alocar memoria, ponteiro com valor nulo." << endl;
}
void solve13()
{
    int *ptr = (int *)malloc(3 * sizeof(int));
    int *aux = (int *)realloc(ptr, 5 * sizeof(int));
    if (aux == nullptr)
    {
        cout << "Falha ao realocar memoria" << endl;
    }
    else
    {
        ptr = aux;
    }
    free(aux);
    free(ptr);
}
void solve14()
{
    int *n = (int *)malloc(3 * sizeof(int));
    if (n == nullptr)
    {
        free(n);
        return;
    }
    int aux;
    cin >> aux;
    int *aux2 = (int *)realloc(n, aux * sizeof(int));
    if (aux2 == nullptr)
    {
        cout << "Falha ao alocar memoria." << endl;
        free(n);
        n = nullptr;
        return;
    }
    else
    {
        n = aux2;
    }
    for (int i = 0; i < aux; i++)
    {
        cin >> *(n + i);
    }
    sort(n, n + aux);

    cout << "Numero de espaços na memoria realocado: " << aux << endl;
    cout << "Numero do endereco o de memoria: " << n << endl;
    cout << "Tamanho do ponteiro em bytes: " << aux * sizeof(n) << endl;
    cout << "Numeros reservados no ponteiro: " << endl;
    for (int i = 0; i < aux; i++)
    {
        cout << *(n + i) << " " << endl;
    }
    free(n);
    n = nullptr;
    cout << "Memoria liberada com sucesso!" << endl;
}
void solve15()
{
    int *ptr = (int *)malloc(3 * sizeof(int));
    if (ptr == nullptr)
    {
        cout << "Falha ao alocar memoria." << endl; 
        return;
    }
    cout << "Digite os 3 numeros do ponteiro: " << endl;
    for (int i = 0; i < 3; i++)
    {
        cin >> *(ptr + i);
    }
    int *aux = (int *)realloc(ptr, 5 * sizeof(int));
    if (aux == nullptr)
    {
        cout << "Erro ao realocar memoria" << endl;
        free(ptr);
        return;
    }
    else
    {
        ptr = aux;
    }
    cout << "Memoria realocada, digite mais dois numeros: " << endl;
    cin >> *(ptr + 3) >> *(ptr + 4);
    for (int i = 0; i < 5; i++)
    {
        cout << *(ptr + i) << " ";
    }
    free(ptr);
    ptr = nullptr;
    cout << "Memoria liberada com sucesso!" << endl;
}
int main()
{

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t = 1;
    while (t--)
    {
        solve15();
    }

    return 0;
}