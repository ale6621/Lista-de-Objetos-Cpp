#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

class Computadora {
private:
    int codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    Computadora(int cod, string mar, int ram)
        : codigo(cod), marca(mar), memoriaRAM(ram > 0 ? ram : 1), disponible(true), danada(false) {}

    int getCodigo() const { return codigo; }
    string getMarca() const { return marca; }
    int getMemoriaRAM() const { return memoriaRAM; }
    bool getDisponible() const { return disponible; }
    bool getDanada() const { return danada; }

    void setCodigo(int cod) { codigo = cod; }
    void setMarca(const string& mar) { marca = mar; }
    void setMemoriaRAM(int ram) {
        if (ram > 0) memoriaRAM = ram;
        else cout << "Error: la memoria RAM debe ser mayor que cero.\n";
    }

    bool asignar() {
        if (!disponible) {
            cout << "No se puede asignar: la computadora esta ocupada.\n";
            return false;
        }
        if (danada) {
            cout << "No se puede asignar: la computadora esta danada.\n";
            return false;
        }
        disponible = false;
        cout << "Computadora asignada correctamente.\n";
        return true;
    }

    void liberar() {
        if (disponible) cout << "La computadora ya se encuentra disponible.\n";
        else {
            disponible = true;
            cout << "Computadora liberada correctamente.\n";
        }
    }

    void reportarDano() {
        danada = true;
        disponible = false;
        cout << "Dano reportado. El equipo queda fuera de servicio.\n";
    }

    void reparar() {
        if (!danada) cout << "La computadora no tiene danos reportados.\n";
        else {
            danada = false;
            disponible = true;
            cout << "Computadora reparada y disponible.\n";
        }
    }

    void mostrarInformacion() const {
        cout << "Codigo: " << codigo << " | Marca: " << marca
             << " | RAM: " << memoriaRAM << " GB | Estado: "
             << (danada ? "Danada" : (disponible ? "Disponible" : "Ocupada")) << '\n';
    }
};

int leerEntero(const string& mensaje) {
    int valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) return valor;
        cout << "Entrada invalida. Introduzca un numero entero.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    vector<Computadora> computadoras;
    cout << "=== REGISTRO INICIAL DE COMPUTADORAS ===\n";
    while (computadoras.size() < 3) {
        cout << "\nComputadora " << computadoras.size() + 1 << " de 3\n";
        int codigo = leerEntero("Codigo: ");
        string marca;
        cout << "Marca: ";
        getline(cin >> ws, marca);
        int ram;
        do {
            ram = leerEntero("Memoria RAM (GB, mayor que 0): ");
            if (ram <= 0) cout << "La RAM debe ser mayor que cero. Intente otra vez.\n";
        } while (ram <= 0);
        computadoras.push_back(Computadora(codigo, marca, ram));
    }

    int opcion;
    do {
        cout << "\n========== MENU PRINCIPAL ==========\n"
             << "1. Mostrar todos los equipos\n"
             << "2. Seleccionar equipo y realizar operacion\n"
             << "3. Salir\n";
        opcion = leerEntero("Seleccione una opcion: ");

        if (opcion == 1) {
            cout << "\n--- LISTA DE COMPUTADORAS ---\n";
            for (const Computadora& pc : computadoras) pc.mostrarInformacion();
        } else if (opcion == 2) {
            for (size_t i = 0; i < computadoras.size(); ++i)
                cout << i + 1 << ". Codigo " << computadoras[i].getCodigo()
                     << " - " << computadoras[i].getMarca() << '\n';
            int numero = leerEntero("Seleccione el numero del equipo: ");
            if (numero < 1 || numero > static_cast<int>(computadoras.size())) {
                cout << "Equipo no encontrado.\n";
                continue;
            }
            Computadora& pc = computadoras[numero - 1];
            int operacion;
            cout << "\nEquipo seleccionado:\n";
            pc.mostrarInformacion();
            cout << "1. Asignar\n2. Liberar\n3. Reportar dano\n"
                 << "4. Reparar\n5. Mostrar informacion\n";
            operacion = leerEntero("Seleccione una operacion: ");
            switch (operacion) {
                case 1: pc.asignar(); break;
                case 2: pc.liberar(); break;
                case 3: pc.reportarDano(); break;
                case 4: pc.reparar(); break;
                case 5: pc.mostrarInformacion(); break;
                default: cout << "Operacion no valida.\n";
            }
        } else if (opcion == 3) {
            cout << "Gracias por utilizar el sistema. Hasta luego.\n";
        } else {
            cout << "Opcion no valida. Intente nuevamente.\n";
        }
    } while (opcion != 3);
    return 0;
}
