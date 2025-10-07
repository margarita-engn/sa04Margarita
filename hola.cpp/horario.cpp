#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

struct Actividad {
    string hora;
    string descripcion;
};

void mostrarHorario(const vector<Actividad>& actividades, const string& dia) {
    cout << "\n--- Horario del día " << dia << " ---\n";
    for (const auto& act : actividades) {
        cout << act.hora << " - " << act.descripcion << endl;
    }
}

int main() {
    map<string, vector<Actividad>> horario;

    horario["lunes"] = {
        {"07:00 - 08:00", "Programación en C++"},
        {"08:00 - 09:00", "Matemáticas"},
        {"09:00 - 10:00", "Estructuras de Datos"},
        {"10:00 - 11:00", "Algoritmos"},
        {"11:00 - 12:00", "Inglés"},
        {"15:00 - 16:00", "Ejercicio físico"},
        {"16:00 - 17:00", "Lectura personal"},
        {"17:00 - 18:00", "Proyecto personal"}
    };

    horario["martes"] = {
        {"07:00 - 08:00", "Programación en C++"},
        {"08:00 - 09:00", "Matemáticas"},
        {"09:00 - 10:00", "Bases de Datos"},
        {"10:00 - 11:00", "Sistemas Operativos"},
        {"11:00 - 12:00", "Inglés"},
        {"15:00 - 16:00", "Tareas"},
        {"16:00 - 17:00", "Práctica de C++"},
        {"17:00 - 18:00", "Descanso"}
    };

    horario["miercoles"] = {
        {"07:00 - 08:00", "Programación en C++"},
        {"08:00 - 09:00", "Física"},
        {"09:00 - 10:00", "Estructuras de Datos"},
        {"10:00 - 11:00", "Matemáticas"},
        {"11:00 - 12:00", "Inglés"},
        {"15:00 - 16:00", "Tareas"},
        {"16:00 - 17:00", "Juego libre"},
        {"17:00 - 18:00", "Proyecto personal"}
    };

    horario["jueves"] = {
        {"07:00 - 08:00", "Programación en C++"},
        {"08:00 - 09:00", "Algoritmos"},
        {"09:00 - 10:00", "Bases de Datos"},
        {"10:00 - 11:00", "Inglés"},
        {"11:00 - 12:00", "Electrónica"},
        {"15:00 - 16:00", "Estudio libre"},
        {"16:00 - 17:00", "Ejercicio físico"},
        {"17:00 - 18:00", "Lectura"}
    };

    horario["viernes"] = {
        {"07:00 - 08:00", "Programación en C++"},
        {"08:00 - 09:00", "Sistemas Operativos"},
        {"09:00 - 10:00", "Matemáticas"},
        {"10:00 - 11:00", "Estructuras de Datos"},
        {"11:00 - 12:00", "Inglés"},
        {"15:00 - 16:00", "Cine/Documentales"},
        {"16:00 - 17:00", "Lectura personal"},
        {"17:00 - 18:00", "Planificación semanal"}
    };

    string diaUsuario;
    cout << "Introduce un día de la semana (ej. lunes, martes...): ";
    cin >> diaUsuario;

    transform(diaUsuario.begin(), diaUsuario.end(), diaUsuario.begin(), ::tolower);

    if (horario.find(diaUsuario) != horario.end()) {
        mostrarHorario(horario[diaUsuario], diaUsuario);
    } else {
        cout << "Día inválido. Solo puedes ingresar días de lunes a viernes.\n";
    }

    return 0;
}
