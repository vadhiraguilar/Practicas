#include <iostream>
using namespace std;
int main() {
  int n;
  int suma = 0;
  int f = 1;

  cout << "Ingresa n: ";
  cin >> n;

  for (int i = 1; i <= n; i++) {
    f = f * i;
    suma = suma + f;
  }
  cout << "La suma de factoriales es: " << suma << endl;
  return 0;
}
