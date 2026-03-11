#include <iostream>
using namespace std;

int contarDigitos(int n)
{
    if (n < 0)
{
        n = n * -1;
    }
    if (n == 0)
{
        return 1;
    }
    
    int c = 0;
    while (n > 0)
{
        n = n / 10;
        c++;
    }
    return c;
}

int main()
{
    int num;
    cout << "Dame un numero: ";
    cin >> num;
    
    cout << "Tiene " << contarDigitos(num) << " digitos" << endl;
    return 0;
}


