#include <bits/stdc++.h>
using namespace std;
int main(void) {
    /*
int pares = 0;
int impares = 0;
int n1;
for (int i = 1; i <= 10; i++) {

cin >> n1;
if (n1 % 2 == 0) {

pares++;
}
else {
impares++;
}
}

cout << pares << endl;
cout << impares << endl;
*/
int primos = 0;
int num;
for (int i = 1; i <= 5; i++) {
    
    cin >> num;
    int divisores = 0;
    for (int j = 1; j <= num; j++ ) {
        if (num % j == 0) {
            divisores++;
        }
    }
        if (divisores == 2) {
            primos++;
        }
    
}

cout << primos;


}