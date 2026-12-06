# Registro de Usuarios

Programa de consola escrito en **C++** que permite crear cuentas de usuario y
autenticarse con ellas. Los datos se almacenan únicamente en memoria durante
la ejecución del programa.

---

## 📋 Descripción

Este proyecto implementa un sistema básico de registro e inicio de sesión.
El usuario puede:

- Crear una cuenta con nombre de usuario y contraseña.
- Iniciar sesión con una cuenta previamente creada.
- Salir del programa.

Toda la información se guarda en un `std::vector<Cuenta>` en memoria, por lo
que **se pierde al cerrar el programa**.

---

## ✨ Funcionalidades

| Opción del menú | Acción |
|-----------------|--------|
| `1` | Iniciar sesión con una cuenta existente |
| `2` | Crear una nueva cuenta |
| `3` | Salir del programa |

### Validaciones al crear una cuenta

- **Nombre de usuario**
  - No puede estar vacío.
  - Longitud máxima: **10 caracteres**.
- **Contraseña**
  - No puede estar vacía.
  - Longitud máxima: **20 caracteres**.

### Verificación al iniciar sesión

- Se recorre el vector de cuentas comparando nombre **y** contraseña.
- Si coinciden, se muestra el mensaje `bienvenido`.

---

## 🧱 Requisitos

- Compilador de C++ compatible con C++11 o superior
  (por ejemplo `g++`, `clang++`, MSVC).
- No requiere bibliotecas externas.

---

## ⚙️ Compilación y ejecución

### Con `g++`

bash
g++ -std=c++11 -Wall -Wextra -o registro "Registros de usuarios.cpp"
./registro

### con clang+++

clang++ -std=c++11 -Wall -Wextra -o registro "Registros de usuarios.cpp"
./registro

### En windows

cl /EHsc /std:c++11 "Registros de usuarios.cpp"
registro.exe


---

## Notas sobre lo que puse en "Limitaciones"

Las limitaciones las extraje directamente del código, así que todas son reales:

- **Persistencia**: `std::vector<Cuenta> registro;` es local a `main`.
- **Texto plano**: `std::string contraseña;` sin transformación.
- **Duplicados**: `crearCuenta()` no compara con las existentes.
- **Login sin feedback**: `entrarCuenta()` retorna sin mensaje si no encuentra coincidencia.
- **Bucle infinito del menú**: `std::cin >> opcion` con entrada no numérica deja el stream en estado `fail` y `opcion` queda en `0`; el `default` se repite.
- **Contraseña visible**: se usa `std::getline(std::cin, ...)` normal.
- **Sin sesión**: tras "bienvenido" vuelve al menú.
