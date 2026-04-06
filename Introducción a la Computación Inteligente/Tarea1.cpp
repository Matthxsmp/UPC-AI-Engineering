#include <iostream>
#include <string>
#include <math.h>
using namespace std;

int main() {
    int A, B, C;
    cout << "LADOS DEL TRIANGULO:" << "\n";
    cout << "Ingrese lado A: "; cin >> A;
    cout << "Ingrese lado B: "; cin >> B;
    cout << "Ingrese lado C: "; cin >> C;

    bool Triangulo = A > 0 && B > 0 && C > 0;
    bool Equilatero = Triangulo && A == B && B == C;
    bool Isosceles = Triangulo && (A == B || B == C || A == C) && !Equilatero;
    bool Escaleno = Triangulo && A!= B && B!= C && A!= C;

    cout << "\nRESULTADO:" << "\n";
    cout << "Es triangulo Equilatero? " << Equilatero << "\n";
    cout << "Es triangulo Isosceles? " << Isosceles << "\n";
    cout << "Es triangulo Escaleno? " << Escaleno << "\n";
    cout << "Es triangulo ? " << Triangulo << "\n";
    return 0;
}