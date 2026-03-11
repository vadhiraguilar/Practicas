#include <iostream>
using namespace std;

float pago(float tarifa, float horas)
{
    if (horas <= 8)
{
        return tarifa * horas;
    } else
{
        float h_extra = horas - 8;
        float pago_base = 8 * tarifa;
        float pago_extra = h_extra * (tarifa * 1.5);
        return pago_base + pago_extra;
    }
}

int main()
{
    float t, h;
    cout << "Tarifa por hora: ";
    cin >> t;
    cout << "Horas trabajadas: ";
    cin >> h;
    
    cout << "El salario del dia es: " << pago(t, h) << endl;
    return 0;
}


