#include <iostream>
using namespace std;
int main()
{
    int n;
    int suma = 0; // en estudiantes se usa mas int que long long para esto
    
    cout << "Ingresa n: ";
    cin >> n;
    
    for (int i = 1; i <= n; i++)
{
        suma += i;
    }
    
    cout << "La suma es: " << suma << endl;
    return 0;
}


