#include <iostream>
#include <string>
#include <iomanip>

const int MAX_CONTACTOS = 100;

struct Contacto {
    std::string nombre;
    std::string telefono;
    std::string correo;

    void mostrar() const {
        std::cout << std::left
                  << std::setw(20) << nombre
                  << std::setw(15) << telefono
                  << std::setw(25) << correo << '\n';
    }
};

struct Agenda {
    Contacto contactos[MAX_CONTACTOS];
    int total = 0;

    void agregarContacto() {
        if (total >= MAX_CONTACTOS) {
            std::cout << "Agenda llena.\n";
            return;
        }

        Contacto c;
        std::cout << "\n--- Agregar contacto ---\n";
        std::cout << "Nombre: ";
        std::getline(std::cin, c.nombre);
        std::cout << "Teléfono: ";
        std::getline(std::cin, c.telefono);
        std::cout << "Correo: ";
        std::getline(std::cin, c.correo);

        contactos[total++] = c;
        std::cout << "Contacto agregado correctamente.\n";
    }

    void mostrarContactos() const {
        if (total == 0) {
            std::cout << "No hay contactos guardados.\n";
            return;
        }

        std::cout << "\n--- Lista de contactos ---\n";
        std::cout << std::left
                  << std::setw(20) << "Nombre"
                  << std::setw(15) << "Teléfono"
                  << std::setw(25) << "Correo\n";
        std::cout << "--------------------------------------------------------\n";

        for (int i = 0; i < total; ++i)
            contactos[i].mostrar();
    }

    int buscarContacto(const std::string& nombreBuscado) const {
        for (int i = 0; i < total; ++i) {
            if (contactos[i].nombre == nombreBuscado)
                return i;
        }
        return -1;
    }

    void buscarYMostrar() const {
        std::string nombre;
        std::cout << "\nIngrese el nombre del contacto a buscar: ";
        std::getline(std::cin, nombre);

        int pos = buscarContacto(nombre);
        if (pos == -1) {
            std::cout << "Contacto no encontrado.\n";
        } else {
            std::cout << "\nContacto encontrado:\n";
            contactos[pos].mostrar();
        }
    }

    void eliminarContacto() {
        std::string nombre;
        std::cout << "\nIngrese el nombre del contacto a eliminar: ";
        std::getline(std::cin, nombre);

        int pos = buscarContacto(nombre);
        if (pos == -1) {
            std::cout << "Contacto no encontrado.\n";
            return;
        }

        for (int i = pos; i < total - 1; ++i)
            contactos[i] = contactos[i + 1];

        total--;
        std::cout << "Contacto eliminado correctamente.\n";
    }
};

int main() {
    Agenda agenda;
    int opcion;

    do {
        std::cout << "\n===== SISTEMA DE GESTIÓN DE CONTACTOS =====\n";
        std::cout << "1. Agregar contacto\n";
        std::cout << "2. Mostrar contactos\n";
        std::cout << "3. Buscar contacto\n";
        std::cout << "4. Eliminar contacto\n";
        std::cout << "5. Salir\n";
        std::cout << "Seleccione una opción: ";
        std::cin >> opcion;
        std::cin.ignore(); 
        switch (opcion) {
            case 1: agenda.agregarContacto(); break;
            case 2: agenda.mostrarContactos(); break;
            case 3: agenda.buscarYMostrar(); break;
            case 4: agenda.eliminarContacto(); break;
            case 5: std::cout << "Saliendo del sistema...\n"; break;
            default: std::cout << "Opción inválida.\n"; break;
        }
    } while (opcion != 5);

    return 0;
}
