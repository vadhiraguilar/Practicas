#include <iostream>
using namespace std;

float distancia(float v, float t)
{
    return v * t;
}

int main()
{
    float v, t;
    cout << "Velocidad: ";
    cin >> v;
    cout << "Tiempo: ";
    cin >> t;
    
    cout << "La distancia es: " << distancia(v, t) << endl;
    return 0;
}


