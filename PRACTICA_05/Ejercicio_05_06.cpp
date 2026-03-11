#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

float costo_materia(int tipo)
{
    int cred;
    if (tipo == 0) cred = 3;
    else if (tipo == 1) cred = 6;
    else cred = 5;
    
    return cred * 350.0;
}

int main()
{
    srand(time(0));
    int n;
    float recaudo = 0;
    
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    
    for (int i = 1; i <= n; i++)
{
        int mat_cant = (rand() % 5) + 3; 
        float pago_est = 0;
        
        for (int j = 0; j < mat_cant; j++)
{
            int tipo = rand() % 3;
            pago_est += costo_materia(tipo);
        }
        recaudo += pago_est;
    }
    
    cout << "La recaudacion de " << n << " estudiantes es: " << recaudo << " Bs" << endl;
    return 0;
}


