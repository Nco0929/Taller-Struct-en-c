#include <iostream>
#include <string>

struct Producto {
    std::string nombre;
    double precio = 0.0;
    int stock = 0;

    Producto(const std::string& n, double p = 0.0, int s = 0)
        : nombre(n), precio(p), stock(s) {}
};

int main() {

    Producto p1("papaya");                
    Producto p2("gaseosa", 3500.0);           
    Producto p3("Pan", 2500.0, 20);         

    std::cout << "Producto 1: " << p1.nombre
              << " | Precio: " << p1.precio
              << " | Stock: " << p1.stock << '\n';

    std::cout << "Producto 2: " << p2.nombre
              << " | Precio: " << p2.precio
              << " | Stock: " << p2.stock << '\n';

    std::cout << "Producto 3: " << p3.nombre
              << " | Precio: " << p3.precio
              << " | Stock: " << p3.stock << '\n';

    return 0;
}
