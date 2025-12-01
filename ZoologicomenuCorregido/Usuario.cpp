#include "Usuario.h"

Usuario::Usuario()
{
}

Usuario::~Usuario()
{
}

void Usuario::setperfil(string nperfil)
{
	perfil = nperfil; 
}

string Usuario::getPerfil()
{
	return perfil;
}

bool Usuario::verificarLogin(string nsuario, string nclave)
{
	string user = "usuario";
	string password = "usuario";
	string perfil = "Felipe";
	bool result = false; 
	if (nsuario == user && nclave == password)
		result = true;
	return result;
}
