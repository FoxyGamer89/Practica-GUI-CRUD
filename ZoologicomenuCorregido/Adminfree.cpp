#include "Adminfree.h"
#include <iostream>
#include <string>
using namespace std;

Admin::Admin() : Usuario(), nivelAcceso("basico")
{
}

Admin::Admin(string nombre, string apellido, string email, string usuario, string clave, string perfil, string nivelAcceso)
{
	setperfil("admin");
}

Admin::~Admin()
{
}

bool Admin::autenticarAdmin(string password)
{
	string adminUser = "admin";
	string adminPassword = "admin123";
	bool result = false;
	if (getUsuario() == adminUser && password == adminPassword) {
		result = true;
	}
	return result;
}

string Admin::getNivelAcceso()
{
	return nivelAcceso;
}

void Admin::setNivelAcceso(string nivel)
{
	nivelAcceso = nivel; 
}
