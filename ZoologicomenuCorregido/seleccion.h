#pragma once
#include "Boleto.h"
#include "MenuDatos.h"
#include "OpcionesAdmin.h"
#include "RevisarBoletos.h"
#include "LoginAdmin.h"  // ← LINEA AGREGADA

namespace ZoologicomenuCorregido {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de seleccion
	/// </summary>
	public ref class seleccion : public System::Windows::Forms::Form
	{
	public:
		seleccion(void)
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
		~seleccion()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ elijaSuEspecialidadToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ avesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ anfibiosToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ mamíferosToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ comprarBoletosToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ comprarToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ baseToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ accederToolStripMenuItem;
	private: System::Windows::Forms::ToolStrip^ toolStrip1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton1;
	private: System::Windows::Forms::ToolStripMenuItem^ usuarioAdminToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ accederToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ planDeTrabajoToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ revisarBoletosToolStripMenuItem;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(seleccion::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->elijaSuEspecialidadToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->avesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->anfibiosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->mamíferosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->comprarBoletosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->comprarToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->revisarBoletosToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->baseToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->accederToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->usuarioAdminToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->accederToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->planDeTrabajoToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStrip1 = (gcnew System::Windows::Forms::ToolStrip());
			this->toolStripButton1 = (gcnew System::Windows::Forms::ToolStripButton());
			this->menuStrip1->SuspendLayout();
			this->toolStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::Left;
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->elijaSuEspecialidadToolStripMenuItem,
					this->comprarBoletosToolStripMenuItem, this->baseToolStripMenuItem, this->usuarioAdminToolStripMenuItem, this->planDeTrabajoToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(129, 629);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// elijaSuEspecialidadToolStripMenuItem
			// 
			this->elijaSuEspecialidadToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->avesToolStripMenuItem,
					this->anfibiosToolStripMenuItem, this->mamíferosToolStripMenuItem
			});
			this->elijaSuEspecialidadToolStripMenuItem->Name = L"elijaSuEspecialidadToolStripMenuItem";
			this->elijaSuEspecialidadToolStripMenuItem->Size = System::Drawing::Size(116, 19);
			this->elijaSuEspecialidadToolStripMenuItem->Text = L"Elija su especialidad";
			// 
			// avesToolStripMenuItem
			// 
			this->avesToolStripMenuItem->Name = L"avesToolStripMenuItem";
			this->avesToolStripMenuItem->Size = System::Drawing::Size(131, 22);
			this->avesToolStripMenuItem->Text = L"Aves";
			// 
			// anfibiosToolStripMenuItem
			// 
			this->anfibiosToolStripMenuItem->Name = L"anfibiosToolStripMenuItem";
			this->anfibiosToolStripMenuItem->Size = System::Drawing::Size(131, 22);
			this->anfibiosToolStripMenuItem->Text = L"Anfibios";
			// 
			// mamíferosToolStripMenuItem
			// 
			this->mamíferosToolStripMenuItem->Name = L"mamíferosToolStripMenuItem";
			this->mamíferosToolStripMenuItem->Size = System::Drawing::Size(131, 22);
			this->mamíferosToolStripMenuItem->Text = L"Mamíferos";
			// 
			// comprarBoletosToolStripMenuItem
			// 
			this->comprarBoletosToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->comprarToolStripMenuItem,
					this->revisarBoletosToolStripMenuItem
			});
			this->comprarBoletosToolStripMenuItem->Name = L"comprarBoletosToolStripMenuItem";
			this->comprarBoletosToolStripMenuItem->Size = System::Drawing::Size(116, 19);
			this->comprarBoletosToolStripMenuItem->Text = L"Comprar Boletos";
			this->comprarBoletosToolStripMenuItem->Click += gcnew System::EventHandler(this, &seleccion::comprarBoletosToolStripMenuItem_Click);
			// 
			// comprarToolStripMenuItem
			// 
			this->comprarToolStripMenuItem->Name = L"comprarToolStripMenuItem";
			this->comprarToolStripMenuItem->Size = System::Drawing::Size(153, 22);
			this->comprarToolStripMenuItem->Text = L"Comprar";
			this->comprarToolStripMenuItem->Click += gcnew System::EventHandler(this, &seleccion::comprarToolStripMenuItem_Click);
			// 
			// revisarBoletosToolStripMenuItem
			// 
			this->revisarBoletosToolStripMenuItem->Name = L"revisarBoletosToolStripMenuItem";
			this->revisarBoletosToolStripMenuItem->Size = System::Drawing::Size(153, 22);
			this->revisarBoletosToolStripMenuItem->Text = L"Revisar Boletos";
			this->revisarBoletosToolStripMenuItem->Click += gcnew System::EventHandler(this, &seleccion::revisarBoletosToolStripMenuItem_Click);
			// 
			// baseToolStripMenuItem
			// 
			this->baseToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->accederToolStripMenuItem });
			this->baseToolStripMenuItem->Name = L"baseToolStripMenuItem";
			this->baseToolStripMenuItem->Size = System::Drawing::Size(116, 19);
			this->baseToolStripMenuItem->Text = L"Base de datos";
			this->baseToolStripMenuItem->Click += gcnew System::EventHandler(this, &seleccion::baseToolStripMenuItem_Click);
			// 
			// accederToolStripMenuItem
			// 
			this->accederToolStripMenuItem->Name = L"accederToolStripMenuItem";
			this->accederToolStripMenuItem->Size = System::Drawing::Size(117, 22);
			this->accederToolStripMenuItem->Text = L"Acceder";
			this->accederToolStripMenuItem->Click += gcnew System::EventHandler(this, &seleccion::accederToolStripMenuItem_Click);
			// 
			// usuarioAdminToolStripMenuItem
			// 
			this->usuarioAdminToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->accederToolStripMenuItem1 });
			this->usuarioAdminToolStripMenuItem->Name = L"usuarioAdminToolStripMenuItem";
			this->usuarioAdminToolStripMenuItem->Size = System::Drawing::Size(116, 19);
			this->usuarioAdminToolStripMenuItem->Text = L"Usuario Admin";
			this->usuarioAdminToolStripMenuItem->Click += gcnew System::EventHandler(this, &seleccion::usuarioAdminToolStripMenuItem_Click);
			// 
			// accederToolStripMenuItem1
			// 
			this->accederToolStripMenuItem1->Name = L"accederToolStripMenuItem1";
			this->accederToolStripMenuItem1->Size = System::Drawing::Size(117, 22);
			this->accederToolStripMenuItem1->Text = L"Acceder";
			this->accederToolStripMenuItem1->Click += gcnew System::EventHandler(this, &seleccion::accederToolStripMenuItem1_Click);
			// 
			// planDeTrabajoToolStripMenuItem
			// 
			this->planDeTrabajoToolStripMenuItem->Name = L"planDeTrabajoToolStripMenuItem";
			this->planDeTrabajoToolStripMenuItem->Size = System::Drawing::Size(116, 19);
			this->planDeTrabajoToolStripMenuItem->Text = L"Plan de trabajo";
			// 
			// toolStrip1
			// 
			this->toolStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->toolStripButton1 });
			this->toolStrip1->Location = System::Drawing::Point(129, 0);
			this->toolStrip1->Name = L"toolStrip1";
			this->toolStrip1->Size = System::Drawing::Size(1011, 25);
			this->toolStrip1->TabIndex = 1;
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
			this->toolStripButton1->Click += gcnew System::EventHandler(this, &seleccion::toolStripButton1_Click);
			// 
			// seleccion
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1140, 629);
			this->Controls->Add(this->toolStrip1);
			this->Controls->Add(this->menuStrip1);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"seleccion";
			this->Text = L"seleccion";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->toolStrip1->ResumeLayout(false);
			this->toolStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void comprarToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		Boleto^ boletoForm = gcnew Boleto();
		boletoForm->ShowDialog();


	}
	private: System::Void toolStripButton1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void comprarBoletosToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void accederToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		MenuDatos^ boletoForm = gcnew MenuDatos();
		boletoForm->ShowDialog();

	}
	private: System::Void accederToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
		// MODIFICADO: Ahora abre el login en lugar de OpcionesAdmin directamente
		LoginAdmin^ loginForm = gcnew LoginAdmin();
		loginForm->ShowDialog();

	}
	private: System::Void baseToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void revisarBoletosToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		RevisarBoletos^ revisarForm = gcnew RevisarBoletos();
		revisarForm->ShowDialog();


	}
	private: System::Void usuarioAdminToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}