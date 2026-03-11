#include <iostream>
using namespace std;

float promedio(float n1, float n2)
{
    return (n1 + n2) / 2;
}

int main()
{
    float n1, n2;
    cout << "Nota 1: ";
    cin >> n1;
    cout << "Nota 2: ";
    cin >> n2;
    
    cout << "El promedio es: " << promedio(n1, n2) << endl;
    return 0;
}


