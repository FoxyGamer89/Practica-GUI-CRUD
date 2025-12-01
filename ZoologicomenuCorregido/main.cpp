// main.cpp
#include "Inicio.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]  // <-- Quita "Attribute"
int main()
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    ZoologicomenuCorregido::Inicio^ formularioInicio = gcnew ZoologicomenuCorregido::Inicio();
    Application::Run(formularioInicio);

    return 0;
}