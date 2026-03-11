#include <iostream>
using namespace std;
int main()
{
    int edad;
    char sexo;
    float altura;
    
    cout << "Dame tu edad: ";
    cin >> edad;
    cout << "Dame tu sexo (M o F): ";
    cin >> sexo;
    cout << "Dame tu altura en metros: ";
    cin >> altura;
    
    cout << "Tu edad es " << edad << ", sexo " << sexo << " y mides " << altura << " m" << endl;
    return 0;
}


