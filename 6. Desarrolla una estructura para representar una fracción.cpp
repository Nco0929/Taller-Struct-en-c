#include <iostream>
#include <iomanip>

struct Fraccion {
    int numerador = 0;
    int denominador = 1;

    Fraccion(int num = 0, int den = 1) {
        if (den == 0) {
            std::cout << "Error: denominador no puede ser 0. Se ajusta a 1.\n";
            den = 1;
        }
        numerador = num;
        denominador = den;
        simplificar();
    }

    int mcd(int a, int b) const {
        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }
        return (a < 0) ? -a : a; 
    }

    void simplificar() {
        int divisor = mcd(numerador, denominador);
        numerador /= divisor;
        denominador /= divisor;
        if (denominador < 0) { 
            numerador = -numerador;
            denominador = -denominador;
        }
    }

    Fraccion sumar(const Fraccion& otra) const {
        Fraccion resultado(numerador * otra.denominador + otra.numerador * denominador,
                           denominador * otra.denominador);
        resultado.simplificar();
        return resultado;
    }

    Fraccion restar(const Fraccion& otra) const {
        Fraccion resultado(numerador * otra.denominador - otra.numerador * denominador,
                           denominador * otra.denominador);
        resultado.simplificar();
        return resultado;
    }

    Fraccion multiplicar(const Fraccion& otra) const {
        Fraccion resultado(numerador * otra.numerador,
                           denominador * otra.denominador);
        resultado.simplificar();
        return resultado;
    }

    Fraccion dividir(const Fraccion& otra) const {
        Fraccion resultado(numerador * otra.denominador,
                           denominador * otra.numerador);
        resultado.simplificar();
        return resultado;
    }

    void mostrar() const {
        std::cout << numerador << "/" << denominador;
    }
};

int main() {
    Fraccion f1(2, 4);
    Fraccion f2(3, 5);

    std::cout << "Fracción 1: ";
    f1.mostrar();
    std::cout << "\nFracción 2: ";
    f2.mostrar();

    std::cout << "\n\nSuma: ";
    f1.sumar(f2).mostrar();

    std::cout << "\nResta: ";
    f1.restar(f2).mostrar();

    std::cout << "\nMultiplicación: ";
    f1.multiplicar(f2).mostrar();

    std::cout << "\nDivisión: ";
    f1.dividir(f2).mostrar();

    std::cout << "\n";

    return 0;
}
