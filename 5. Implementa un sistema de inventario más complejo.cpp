#include <iostream>
#include <string>
#include <iomanip>

const int MAX_PRODUCTOS = 100;

struct Producto {
    std::string nombre;
    double precio = 0.0;
    int stock = 0;

    void mostrar() const {
        std::cout << std::left << std::setw(15) << nombre
                  << std::setw(10) << precio
                  << std::setw(8)  << stock
                  << std::setw(12) << (precio * stock) << '\n';
    }
};

struct Inventario {
    Producto productos[MAX_PRODUCTOS];
    int total = 0;

    void agregarProducto() {
        if (total >= MAX_PRODUCTOS) {
            std::cout << "Inventario lleno.\n";
            return;
        }

        Producto p;
        std::cout << "\n--- Agregar producto ---\n";
        std::cout << "Nombre: ";
        std::getline(std::cin, p.nombre);
        std::cout << "Precio: ";
        std::cin >> p.precio;
        std::cout << "Stock: ";
        std::cin >> p.stock;
        std::cin.ignore(); 

        productos[total++] = p;
        std::cout << "Producto agregado correctamente.\n";
    }

    void mostrarInventario() const {
        if (total == 0) {
            std::cout << "No hay productos en el inventario.\n";
            return;
        }

        std::cout << "\n--- Inventario ---\n";
        std::cout << std::left << std::setw(15) << "Nombre"
                  << std::setw(10) << "Precio"
                  << std::setw(8)  << "Stock"
                  << std::setw(12) << "Valor Total\n";
        std::cout << "------------------------------------------\n";

        for (int i = 0; i < total; ++i)
            productos[i].mostrar();

        std::cout << "------------------------------------------\n";
        std::cout << "Valor total del inventario: $" << calcularValorTotal() << "\n";
    }

    double calcularValorTotal() const {
        double suma = 0.0;
        for (int i = 0; i < total; ++i)
            suma += productos[i].precio * productos[i].stock;
        return suma;
    }

    int buscarProducto(const std::string& nombreBuscado) const {
        for (int i = 0; i < total; ++i)
            if (productos[i].nombre == nombreBuscado)
                return i;
        return -1;
    }

    void modificarProducto() {
        std::string nombre;
        std::cout << "\nIngrese el nombre del producto a modificar: ";
        std::getline(std::cin, nombre);

        int pos = buscarProducto(nombre);
        if (pos == -1) {
            std::cout << "Producto no encontrado.\n";
            return;
        }

        std::cout << "Nuevo precio: ";
        std::cin >> productos[pos].precio;
        std::cout << "Nuevo stock: ";
        std::cin >> productos[pos].stock;
        std::cin.ignore();

        std::cout << "Producto actualizado correctamente.\n";
    }
};

int main() {
    Inventario inv;
    int opcion;

    do {
        std::cout << "\n===== SISTEMA DE INVENTARIO =====\n";
        std::cout << "1. Agregar producto\n";
        std::cout << "2. Mostrar inventario\n";
        std::cout << "3. Modificar producto\n";
        std::cout << "4. Salir\n";
        std::cout << "Seleccione una opción: ";
        std::cin >> opcion;
        std::cin.ignore();

        switch (opcion) {
            case 1: inv.agregarProducto(); break;
            case 2: inv.mostrarInventario(); break;
            case 3: inv.modificarProducto(); break;
            case 4: std::cout << "Saliendo del sistema...\n"; break;
            default: std::cout << "Opción inválida.\n"; break;
        }
    } while (opcion != 4);

    return 0;
}
