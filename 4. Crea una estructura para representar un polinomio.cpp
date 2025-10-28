#include <iostream>
#include <string>
#include <iomanip>

struct Polinomio {
    double a = 0.0;
    double b = 0.0;
    double c = 0.0;
    double d = 0.0;

    Polinomio(double a_ = 0, double b_ = 0, double c_ = 0, double d_ = 0)
        : a(a_), b(b_), c(c_), d(d_) {}

    double evaluar(double x) const {
        return a*x*x*x + b*x*x + c*x + d;
    }

    void mostrar() const {
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "P(x) = "
                  << a << "x^3 + "
                  << b << "x^2 + "
                  << c << "x + "
                  << d << '\n';
    }
};

int main() {
    Polinomio p1(2, -3, 4, 5);   
    Polinomio p2(1, 0, -2, 7);   

    std::cout << "Polinomios definidos:\n";
    p1.mostrar();
    p2.mostrar();

    double x;
    std::cout << "\nIngrese un valor de x: ";
    std::cin >> x;

    std::cout << "\nEvaluaciones:\n";
    std::cout << "P1(" << x << ") = " << p1.evaluar(x) << '\n';
    std::cout << "P2(" << x << ") = " << p2.evaluar(x) << '\n';

    return 0;
}
