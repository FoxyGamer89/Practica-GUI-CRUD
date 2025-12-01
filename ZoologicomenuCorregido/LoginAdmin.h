#pragma once

#include "OpcionesAdmin.h"

namespace ZoologicomenuCorregido {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class LoginAdmin : public System::Windows::Forms::Form
	{
	public:
		LoginAdmin(void)
		{
			InitializeComponent();
		}

	protected:
		~LoginAdmin()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::TextBox^ txtUsername;
		System::Windows::Forms::TextBox^ txtPassword;
		System::Windows::Forms::Button^ btnLogin;
		System::Windows::Forms::Button^ btnCancel;
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Label^ label2;
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->txtUsername = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// txtUsername
			// 
			this->txtUsername->Location = System::Drawing::Point(120, 50);
			this->txtUsername->Name = L"txtUsername";
			this->txtUsername->Size = System::Drawing::Size(150, 20);
			this->txtUsername->TabIndex = 0;
			// 
			// txtPassword
			// 
			this->txtPassword->Location = System::Drawing::Point(120, 90);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(150, 20);
			this->txtPassword->TabIndex = 1;
			// 
			// btnLogin
			// 
			this->btnLogin->Location = System::Drawing::Point(80, 130);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(75, 23);
			this->btnLogin->TabIndex = 2;
			this->btnLogin->Text = L"Login";
			this->btnLogin->UseVisualStyleBackColor = true;
			this->btnLogin->Click += gcnew System::EventHandler(this, &LoginAdmin::btnLogin_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Location = System::Drawing::Point(170, 130);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(75, 23);
			this->btnCancel->TabIndex = 3;
			this->btnCancel->Text = L"Cancelar";
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &LoginAdmin::btnCancel_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(50, 53);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(46, 13);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Usuario:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::White;
			this->label2->Location = System::Drawing::Point(50, 93);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(64, 13);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Contraseña:";
			// 
			// LoginAdmin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(334, 211);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtUsername);
			this->Name = L"LoginAdmin";
			this->Text = L"Login Administrador";
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		bool AutenticarAdmin(System::String^ username, System::String^ password)
		{
			
			if (username == "admin" && password == "admin")
			{
				return true;
			}
			return false;
		}

	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtUsername->Text->Length == 0 || txtPassword->Text->Length == 0)
		{
			MessageBox::Show("Por favor ingrese usuario y contraseña", "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (AutenticarAdmin(txtUsername->Text, txtPassword->Text))
		{
			
			OpcionesAdmin^ adminForm = gcnew OpcionesAdmin();
			adminForm->Show();
			this->Close();
		}
		else
		{
			MessageBox::Show("Credenciales incorrectas", "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
			txtPassword->Text = "";
			txtPassword->Focus();
		}
	}

	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}