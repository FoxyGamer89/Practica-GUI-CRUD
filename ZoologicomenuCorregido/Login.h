#pragma once
#include "seleccion.h"
#include "OpcionesAdmin.h"  // ← AGREGAR ESTE INCLUDE
#include <string>
#include <msclr/marshal_cppstd.h>
#include "Usuario.h"
#include "Adminfree.h"      // ← AGREGAR ESTE INCLUDE

namespace ZoologicomenuCorregido {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace std;

	/// <summary>
	/// Resumen de Login
	/// </summary>
	public ref class Login : public System::Windows::Forms::Form
	{
	public:
		Login(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~Login()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtusuario;
	private: System::Windows::Forms::TextBox^ txtcontraseña;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ToolStrip^ toolStrip1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton1;


	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Login::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtusuario = (gcnew System::Windows::Forms::TextBox());
			this->txtcontraseña = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->toolStrip1 = (gcnew System::Windows::Forms::ToolStrip());
			this->toolStripButton1 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Snap ITC", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button1->Location = System::Drawing::Point(604, 473);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(116, 36);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Iniciar sesión";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Login::button1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Snap ITC", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::SystemColors::ButtonFace;
			this->label1->Location = System::Drawing::Point(554, 258);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(59, 15);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Usuario:";
			this->label1->Click += gcnew System::EventHandler(this, &Login::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"Snap ITC", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::SystemColors::ButtonFace;
			this->label2->Location = System::Drawing::Point(554, 313);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(82, 15);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Contraseña:";
			this->label2->Click += gcnew System::EventHandler(this, &Login::label2_Click);
			// 
			// txtusuario
			// 
			this->txtusuario->Location = System::Drawing::Point(638, 258);
			this->txtusuario->Name = L"txtusuario";
			this->txtusuario->Size = System::Drawing::Size(100, 20);
			this->txtusuario->TabIndex = 3;
			this->txtusuario->TextChanged += gcnew System::EventHandler(this, &Login::txtusuario_TextChanged);
			// 
			// txtcontraseña
			// 
			this->txtcontraseña->Location = System::Drawing::Point(638, 306);
			this->txtcontraseña->Name = L"txtcontraseña";
			this->txtcontraseña->PasswordChar = '*';
			this->txtcontraseña->Size = System::Drawing::Size(100, 20);
			this->txtcontraseña->TabIndex = 4;
			this->txtcontraseña->TextChanged += gcnew System::EventHandler(this, &Login::txtcontraseña_TextChanged);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Snap ITC", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::SystemColors::ButtonFace;
			this->label3->Location = System::Drawing::Point(624, 215);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(96, 15);
			this->label3->TabIndex = 5;
			this->label3->Text = L"Iniciar Sesión";
			// 
			// toolStrip1
			// 
			this->toolStrip1->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->toolStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->toolStripButton1 });
			this->toolStrip1->Location = System::Drawing::Point(0, 627);
			this->toolStrip1->Name = L"toolStrip1";
			this->toolStrip1->Size = System::Drawing::Size(1267, 25);
			this->toolStrip1->TabIndex = 6;
			this->toolStrip1->Text = L"toolStrip1";
			// 
			// toolStripButton1
			// 
			this->toolStripButton1->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton1.Image")));
			this->toolStripButton1->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton1->Name = L"toolStripButton1";
			this->toolStripButton1->Size = System::Drawing::Size(23, 22);
			this->toolStripButton1->Text = L"toolStripButton1";
			this->toolStripButton1->Click += gcnew System::EventHandler(this, &Login::toolStripButton1_Click);
			// 
			// Login
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1267, 652);
			this->Controls->Add(this->toolStrip1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtcontraseña);
			this->Controls->Add(this->txtusuario);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"Login";
			this->Text = L"Login";
			this->Load += gcnew System::EventHandler(this, &Login::Login_Load);
			this->toolStrip1->ResumeLayout(false);
			this->toolStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		bool EsAdmin(System::String^ username, System::String^ password)
		{
			// Convertir a std::string para la comparación
			std::string userStr = msclr::interop::marshal_as<std::string>(username);
			std::string passStr = msclr::interop::marshal_as<std::string>(password);

			// Verificar credenciales de admin
			if (userStr == "admin" && passStr == "admin123") {
				return true;
			}
			return false;
		}

	private: System::Void Login_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void txtusuario_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void txtcontraseña_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

		String^ userManaged = txtusuario->Text;
		String^ passManaged = txtcontraseña->Text;


		if (String::IsNullOrEmpty(userManaged) || String::IsNullOrEmpty(passManaged)) {
			MessageBox::Show("Por favor ingrese usuario y contraseña",
				"Campos vacíos",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning);
			return;
		}

		// PRIMERO VERIFICAR SI ES ADMIN
		if (EsAdmin(userManaged, passManaged)) {
			// Es administrador - abrir OpcionesAdmin
			OpcionesAdmin^ adminForm = gcnew OpcionesAdmin();
			adminForm->Show();
			this->Hide();
		}
		else {
			// Verificar si es usuario normal
			std::string usuario = msclr::interop::marshal_as<std::string>(userManaged);
			std::string clave = msclr::interop::marshal_as<std::string>(passManaged);

			Usuario user;
			bool loginExitoso = user.verificarLogin(usuario, clave);

			if (loginExitoso) {
				// Es usuario normal - abrir menú principal
				seleccion^ menu = gcnew seleccion();
				menu->Show();
				this->Hide();
			}
			else {
				// Credenciales incorrectas
				MessageBox::Show("Usuario o contraseña incorrectos",
					"Error de Login",
					MessageBoxButtons::OK,
					MessageBoxIcon::Error);

				txtcontraseña->Text = "";
				txtcontraseña->Focus();
			}
		}
	}

	private: System::Void toolStripButton1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
	}
	};
}