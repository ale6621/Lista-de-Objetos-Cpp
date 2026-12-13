# Sistema de control de computadoras - Centro Educativo Los Sabios

## Descripción del caso
Programa de consola para registrar y controlar las computadoras del laboratorio. Cada equipo puede estar disponible, ocupado o dañado.

## Datos de entrada
Al iniciar se registran al menos tres computadoras con código, marca y memoria RAM en GB. La RAM debe ser mayor que cero. Después se selecciona una opción del menú y el equipo correspondiente.

## Proceso
1. La clase `Computadora` contiene los atributos privados `codigo`, `marca`, `memoriaRAM`, `disponible` y `danada`.
2. El constructor recibe código, marca y RAM. Los equipos inician disponibles y sin daños.
3. Los métodos get y set permiten consultar y modificar datos; la RAM se valida para que sea mayor que cero.
4. `asignar()` solo asigna equipos disponibles y sin daños.
5. `liberar()`, `reportarDano()`, `reparar()` y `mostrarInformacion()` administran y muestran el estado.
6. Se utiliza `vector<Computadora>` y `push_back()` para almacenar los objetos.
7. El menú permite mostrar todos los equipos, elegir uno, ejecutar operaciones y salir.

## Salida
El sistema muestra los datos y el estado de cada equipo. También informa cuando una operación no puede realizarse, por ejemplo, al intentar asignar un equipo ocupado o dañado.

## Compilar y ejecutar
```bash
g++ -std=c++11 main.cpp -o programa
./programa
```
En Windows, ejecutar `programa.exe` después de compilar.

## Capturas de pantalla
- `captura_1.png`: registro de tres equipos y listado.
- `captura_2.png`: selección de un equipo y asignación.

## Datos del estudiante
**Nombre:** Allan Jaden Aponte Rodríguez  
**Matrícula:** 2025-2528  
**Asignatura:** Introducción a la programación
