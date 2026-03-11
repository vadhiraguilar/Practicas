#include <iostream>
using namespace std;
int main()
{
    float practicas, teorica, participacion;
    cout << "Nota de practicas: ";
    cin >> practicas;
    cout << "Nota teorica: ";
    cin >> teorica;
    cout << "Nota de participacion: ";
    cin >> participacion;
    
    float nota_final = (practicas * 0.3) + (teorica * 0.6) + (participacion * 0.1);
    cout << "Tu nota final es: " << nota_final << endl;
    return 0;
}


