#include <bits/stdc++.h>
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
    int *n = new int[4];
    cin >> *n >> *(n + 1) >> *(n + 2) >> *(n + 3);

    cout << *n << endl;
    cout << *(n + 1) << endl;
    cout << *(n + 2) << endl;
    cout << *(n + 3) << endl;
    cout << sizeof(n);
    
    delete[] n;
}

int main()
{
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    int t = 1;
    while (t--)
    {
        solve5();
    }

    return 0;
}