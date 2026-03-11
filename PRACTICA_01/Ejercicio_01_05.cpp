#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    float c1, c2;
    cout << "Ingresa el primer cateto: ";
    cin >> c1;
    cout << "Ingresa el segundo cateto: ";
    cin >> c2;
    
    float h = sqrt((c1*c1) + (c2*c2));
    cout << "La hipotenusa es: " << h << endl;
    return 0;
}


