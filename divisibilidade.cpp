#include <bits/stdc++.h>
using namespace std;
int main(void) {
int num;
cin >> num;
/*
if (num % 2 == 0 ) {
cout << "Divisivel por 2" << endl;
}
if (num % 3 == 0) {
    cout << "Divisivel por 3" << endl;
}
else {
    cout << "Num e divisivel por 2" << endl;
}
    */
   int somatotal = 0;
   int divisores = 0;
   for (int i = 1; i <= num; i ++) {
   if (num % i == 0) {
    divisores++;
    somatotal += i;
}
   }
   cout << divisores << endl;
cout << somatotal;
}