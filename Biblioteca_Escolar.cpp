#include <iostream>
#include <string>
using namespace std;

class Libro {

private:

	string titulo;
	string autor;
	bool disponible = true;

public:

	Libro(string a, string b) {

		titulo = a;
		autor = b;

	}

	void prestar() {

		if (disponible == true) {
			disponible = false;
			cout << "\nTomaste el libro prestado con exito." << endl;
		}
		else {
			cout << "\nNo esta disponible el libro seleccionado." << endl;
		}

		return;
	}

	void mostrarInfo() {
		cout << "\n";
		cout << "\nLibro seleccionado:";
		cout << "\nTitulo: " << titulo;
		cout << "\nAutor: " << autor;
		cout << "\nEstado: " << (disponible == true ? "Disponible" : "Prestado");
		cout << "\n" << endl;
	}

};

int main() {

	Libro e1("100 Anios de Soledad", "Gabriel Garcia Marquez.");
	Libro e2("Alas de Sangre", "Rebecca Yarros.");

	
	cout << "\n\t======== Biblioteca Escolar ========";
	cout << "\n\nEjemplo de la instancia No.1:" << endl;

	e1.mostrarInfo();
	e1.prestar();
	
	// Compruebo que fue modificado el estado del objeto.

	e1.mostrarInfo();
	e1.prestar();

	cout << "\n\nEjemplo de la instancia No.2:" << endl;

	e2.mostrarInfo();
	e2.prestar();
	e2.mostrarInfo();

	return 0;
}