#include <iostream>
#include <string>
#include <vector>

struct Cuenta {
	std::string nombre;
	std::string contraseña;
};

void crearCuenta(std::vector<Cuenta> &registro) {
	

	Cuenta c;

	while(true) {
		std::cout << "Nombre de usuario: ";
		std::getline(std::cin, c.nombre );

		if(c.nombre.empty()) {
			std::cout << "Error: nombre vacio\n";
			continue;
		}

		if(c.nombre.size() > 10) {
			std::cout << "Error: nombre muy largi\n";
			continue;
		}
		break;
	}

	while(true) {
		std::cout << "Contraseña: ";
		std::getline(std::cin, c.contraseña);


		if(c.contraseña.empty()) {
			std::cout << "Error: contraseña vacia\n";
			continue;
		}

		if(c.contraseña.size() > 20) {
			std::cout << "Error: contraseña muy larga(maximo 20 caracteres)\n";
			continue;
		}
		break;
	}

	registro.push_back(c);
	std::cout << "Cuenta creada correctamente\n";
}

void entrarCuenta(std::vector<Cuenta> const &registro) {
	std::string nombreActual;
	std::string contraseñaActual;
	
	std::cout << "Nombre de la cuenta: ";
	std::getline(std::cin, nombreActual);

	std::cout << "Contraseña de la cuenta: ";
	std::getline(std::cin, contraseñaActual);

	for(const auto& c : registro) {
		if(nombreActual == c.nombre && contraseñaActual == c.contraseña) {
			std::cout << "bienvenido\n";
			return;
		}
	}
}

void menu(std::vector<Cuenta> &registro) {
	int opcion;

	do{
		std::cout << "---Registro de cuenta---\n";
		std::cout << "1. Entrar a cuenta\n";
		std::cout << "2. Crear cuenta\n";
		std::cout << "3. Salir\n";
		std::cin >> opcion;
		std::cin.ignore();

		switch(opcion) {
			case 1:
				entrarCuenta(registro);
				break;
			case 2:
				crearCuenta(registro);
				break;
			case 3:
				std::cout << "Saliendo del sistema...\n";
				break;
			default:
				std::cout << "Error: opcion no valida\n";
		}
	}while(opcion != 3);
}

int main() {
	std::vector<Cuenta> registro;

	menu(registro);
	return 0;
}
