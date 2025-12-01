#pragma once
#include "Persona.h"
class Usuario : public Persona
{
private: 
	string usuario;
	string clave; 
	string perfil; 
public: 
	Usuario(); 
	~Usuario();	
	void setperfil(string nperfil);
	string getPerfil();
	bool verificarLogin(string nsuario, string nclave);
	string getUsuario() { return usuario; }
};

