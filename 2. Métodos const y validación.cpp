#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

struct Producto {
    std::string nombre;
    double precio = 0.0;
    int stock = 0;

    Producto(const std::string& n, double p = 0.0, int s = 0)
        : nombre(n), precio(p), stock(s) {}

    bool disponible() const {
        return stock > 0;
    }

    bool esValido() const {
        return !nombre.empty() && precio >= 0;
    }
};

int main() {
   
    std::vector<Producto> productos = {
        {"Pitaya", 2500.0, 10},
        {"Gomitas", 3500.0, 0},       
        {"tostadas", 2500.0, 20},
        {"", 2000.0, 5},            
        {"Huevos", 1000.0, 12}     
    };

    productos.erase(
        std::remove_if(productos.begin(), productos.end(),
            [](const Producto& p) {
                return !p.esValido() || !p.disponible();
            }),
        productos.end()
    );

   
    std::cout << "Productos válidos y disponibles:\n";
    for (const auto& p : productos) {
        std::cout << "- " << p.nombre
                  << " | Precio: " << p.precio
                  << " | Stock: " << p.stock << '\n';
    }

    return 0;
}
