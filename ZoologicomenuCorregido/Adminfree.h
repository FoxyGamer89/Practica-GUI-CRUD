#pragma once
#include "Usuario.h"

class Admin : public Usuario
{
private:
    string nivelAcceso;

public:
    Admin();
    Admin(string nombre, string apellido, string email, string usuario,
        string clave, string perfil, string nivelAcceso);
    ~Admin();

    bool autenticarAdmin(string password);

    string getNivelAcceso();
    void setNivelAcceso(string nivel);
};