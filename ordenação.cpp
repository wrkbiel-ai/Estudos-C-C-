#include <bits/stdc++.h>
using namespace std;
int main(void)
{
    /*
 //   int numeros[5];
    for (int i = 0; i <= 4; i++)
    {
     //   cin >> numeros[i];
    }
   // sort(numeros, numeros + 5);
    for (int j = 0; j <= 4; j++)
    {
       // cout << numeros[j];
    }


    int numeros[5] = {3, 8, 5, 7, 9};

    for (int i = 0; i < 4; i++) {

        if (numeros[i] > numeros[i + 1]) {
            swap(numeros[i], numeros[i + 1]);
        }
    }

    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
 */
    int ns[5] = {7, 1, 8, 9, 3};
    for (int i = 0; i < 5; i++)
    {

        sort(ns, ns + 5);

        cout << ns[i] << " " << endl;
    }

    int nms[5] = {5, 4, 3, 2, 1};
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++) {
            if (nms[j] > nms[j + 1])
            {

                swap(nms[j], nms[j + 1]);
            }
        }
    }
    for (int i = 0; i <  5; i++) {
      cout << nms[i] << endl;

    }
}
