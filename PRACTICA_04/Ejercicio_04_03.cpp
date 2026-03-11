#include <iostream>
using namespace std;

float volumenCilindro(float r, float h)
{
    const float PI = 3.14159;
    return PI * r * r * h;
}

int main()
{
    float r, h;
    cout << "Radio: ";
    cin >> r;
    cout << "Altura: ";
    cin >> h;
    
    cout << "Volumen: " << volumenCilindro(r, h) << endl;
    return 0;
}


