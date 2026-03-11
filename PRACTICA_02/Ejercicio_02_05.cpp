#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
int main()
{
    srand(time(0));
    int secreto = rand() % 100 + 1;
    int intento;
    int cont = 0;
    
    cout << "Adivina el numero (1 al 100)" << endl;
    
    do
{
        cout << "Tu intento: ";
        cin >> intento;
        cont++;
        
        if (intento > secreto)
{
            cout << "El numero es menor." << endl;
        } else if (intento < secreto)
{
            cout << "El numero es mayor." << endl;
        } else
{
            cout << "Adivinaste en " << cont << " intentos!" << endl;
        }
    } while (intento != secreto);
    return 0;
}


