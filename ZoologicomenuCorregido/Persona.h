#pragma once 
#include <string>
using namespace std; 

class Persona
{
private:
	int id; 
	string nombre;
	string cedula;
	string correo; 
	int edad;

public: 
	Persona();
	~Persona(); 
};
