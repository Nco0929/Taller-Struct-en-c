#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

struct Producto {
    std::string nombre;
    double precio = 0.0;
    int stock = 0;

    Producto(const std::string& n, double p = 0.0, int s = 0)
        : nombre(n), precio(p), stock(s) {}

    static std::string toLower(const std::string& str) {
        std::string res = str;
        for (char& c : res) {
            if (c >= 'A' && c <= 'Z') {
                c = c - 'A' + 'a';
            }
        }
        return res;
    }

    bool operator==(const Producto& other) const {
        return toLower(nombre) == toLower(other.nombre);
    }

    bool operator<(const Producto& other) const {
        if (precio == other.precio)
            return nombre < other.nombre;
        return precio < other.precio;
    }
};

int main() {
    std::vector<Producto> productos = {
        {"Granadilla", 2500.0, 10},
        {"Leche", 3500.0, 5},
        {"pan", 2500.0, 20},
        {"Huevos", 4000.0, 12},
        {"ARROZ", 3000.0, 15}
    };

