#include <iostream>
using namespace std;
int main()
{
    int num;
    int suma = 0, pares = 0, impares = 0, primos = 0;
    
    do
{
        cout << "Ingresa un numero (0 para salir): ";
        cin >> num;
        
        if (num > 0 && num <= 100)
{
            suma += num;
            
            if (num % 2 == 0)
{
                pares += num;
            } else
{
                impares += num;
            }
            
            bool es_primo = true;
            if (num <= 1) es_primo = false;
            for (int i = 2; i < num; i++)
{
                if (num % i == 0)
{
                    es_primo = false;
                    break;
                }
            }
            if (es_primo)
{
                primos += num;
            }
        }
    } while (num != 0);
    
    cout << "Suma total: " << suma << endl;
    cout << "Suma de pares: " << pares << endl;
    cout << "Suma de impares: " << impares << endl;
    cout << "Suma de primos: " << primos << endl;
    return 0;
}


