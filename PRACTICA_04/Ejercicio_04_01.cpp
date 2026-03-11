#include <iostream>
using namespace std;

float areaTriangulo(float b, float h)
{
    return (b * h) / 2;
}

int main()
{
    float base, altura;
    cout << "Dame la base: ";
    cin >> base;
    cout << "Dame la altura: ";
    cin >> altura;
    
    cout << "El area es: " << areaTriangulo(base, altura) << endl;
    return 0;
}


