#include <iostream>
using namespace std;
int main()
{
    int a, b, c, x;
    cout << "Ingresa 3 numeros separados por espacio:" << endl;
    cin >> a >> b >> c;
    
    cout << "Ahora ingresa otro numero para comparar: ";
    cin >> x;
    
    if (x == a || x == b || x == c)
{
        cout << "El numero coincide con uno de los primeros" << endl;
    } else
{
        cout << "El numero no coincide con ninguno" << endl;
    }
    return 0;
}


