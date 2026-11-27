#include "MyForm.h"


JuegoLider::MyForm::~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

void JuegoLider::MyForm::InitializeComponent(void)
		{
	this->components = (gcnew System::ComponentModel::Container());
	System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
	this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
	this->inicio = (gcnew System::Windows::Forms::Button());
	this->HHtext = (gcnew System::Windows::Forms::Label());
	this->HHabitantes = (gcnew System::Windows::Forms::Label());
	this->suma_conejos = (gcnew System::Windows::Forms::Button());
	this->boton_conejos = (gcnew System::Windows::Forms::Button());
	this->resta_conejos = (gcnew System::Windows::Forms::Button());
	this->SuspendLayout();
	// 
	// timer1
	// 
	this->timer1->Enabled = true;
	this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
	// 
	// inicio
	// 
	this->inicio->BackColor = System::Drawing::Color::DarkSlateGray;
	this->inicio->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
		static_cast<System::Byte>(0)));
	this->inicio->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
	this->inicio->Location = System::Drawing::Point(682, 584);
	this->inicio->Name = L"inicio";
	this->inicio->Size = System::Drawing::Size(95, 35);
	this->inicio->TabIndex = 0;
	this->inicio->Text = L"inicio";
	this->inicio->UseVisualStyleBackColor = false;
	this->inicio->Click += gcnew System::EventHandler(this, &MyForm::iniciar_Click);
	// 
	// HHtext
	// 
	this->HHtext->AutoSize = true;
	this->HHtext->BackColor = System::Drawing::Color::White;
	this->HHtext->Font = (gcnew System::Drawing::Font(L"Lucida Sans", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
		static_cast<System::Byte>(0)));
	this->HHtext->ForeColor = System::Drawing::Color::Black;
	this->HHtext->Location = System::Drawing::Point(443, 633);
	this->HHtext->Name = L"HHtext";
	this->HHtext->Size = System::Drawing::Size(113, 18);
	this->HHtext->TabIndex = 10;
	this->HHtext->Text = L"Habitantes->";
	this->HHtext->Click += gcnew System::EventHandler(this, &MyForm::HHtext_Click);
	// 
	// HHabitantes
	// 
	this->HHabitantes->AutoSize = true;
	this->HHabitantes->BackColor = System::Drawing::Color::White;
	this->HHabitantes->Font = (gcnew System::Drawing::Font(L"Lucida Sans", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
		static_cast<System::Byte>(0)));
	this->HHabitantes->ForeColor = System::Drawing::Color::Black;
	this->HHabitantes->Location = System::Drawing::Point(562, 633);
	this->HHabitantes->Name = L"HHabitantes";
	this->HHabitantes->Size = System::Drawing::Size(103, 18);
	this->HHabitantes->TabIndex = 11;
	this->HHabitantes->Text = L"Habitantes:";
	this->HHabitantes->Click += gcnew System::EventHandler(this, &MyForm::HHabitantes_Click);
	// 
	// suma_conejos
	// 
	this->suma_conejos->BackColor = System::Drawing::Color::Gainsboro;
	this->suma_conejos->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
		static_cast<System::Byte>(0)));
	this->suma_conejos->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
	this->suma_conejos->Location = System::Drawing::Point(609, 576);
	this->suma_conejos->Name = L"suma_conejos";
	this->suma_conejos->Size = System::Drawing::Size(56, 43);
	this->suma_conejos->TabIndex = 26;
	this->suma_conejos->Text = L"+";
	this->suma_conejos->UseVisualStyleBackColor = false;
	this->suma_conejos->Click += gcnew System::EventHandler(this, &MyForm::Conejos_Mas_Click);
	// 
	// boton_conejos
	// 
	this->boton_conejos->BackColor = System::Drawing::Color::Gainsboro;
	this->boton_conejos->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
		static_cast<System::Byte>(0)));
	this->boton_conejos->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
	this->boton_conejos->Location = System::Drawing::Point(510, 576);
	this->boton_conejos->Name = L"boton_conejos";
	this->boton_conejos->Size = System::Drawing::Size(73, 43);
	this->boton_conejos->TabIndex = 25;
	this->boton_conejos->Text = L"C1";
	this->boton_conejos->UseVisualStyleBackColor = false;
	// 
	// resta_conejos
	// 
	this->resta_conejos->BackColor = System::Drawing::Color::Gainsboro;
	this->resta_conejos->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
		static_cast<System::Byte>(0)));
	this->resta_conejos->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
	this->resta_conejos->Location = System::Drawing::Point(446, 576);
	this->resta_conejos->Name = L"resta_conejos";
	this->resta_conejos->Size = System::Drawing::Size(56, 43);
	this->resta_conejos->TabIndex = 24;
	this->resta_conejos->Text = L"-";
	this->resta_conejos->UseVisualStyleBackColor = false;
	this->resta_conejos->Click += gcnew System::EventHandler(this, &MyForm::Conejos_Menos_Click);
	// 
	// MyForm
	// 
	this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
	this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
	this->BackColor = System::Drawing::Color::SpringGreen;
	this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
	this->ClientSize = System::Drawing::Size(1155, 749);
	this->Controls->Add(this->suma_conejos);
	this->Controls->Add(this->boton_conejos);
	this->Controls->Add(this->resta_conejos);
	this->Controls->Add(this->HHabitantes);
	this->Controls->Add(this->HHtext);
	this->Controls->Add(this->inicio);
	this->DoubleBuffered = true;
	this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
	this->KeyPreview = true;
	this->Name = L"MyForm";
	this->Text = L"NETROSS CRAFT";
	this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
	this->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::FrmJuego_Paint);
	this->KeyDown += gcnew System::Windows::Forms::KeyEventHandler(this, &MyForm::FrmJuego_KeyDown);
	this->ResumeLayout(false);
	this->PerformLayout();

}


	
		System::Void JuegoLider::MyForm::FrmJuego_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
			g = this->CreateGraphics();
			BufferedGraphicsContext^ bfc = BufferedGraphicsManager::Current;
			bg = bfc->Allocate(g, this->ClientRectangle);
		}
		System::Void JuegoLider::MyForm::FrmJuego_KeyDown(System::Object^ sender, System::Windows::Forms::KeyEventArgs^ e) {
			if (e->KeyCode == Keys::W) this->teclaPulsada = Direccion::Arriba;
			if (e->KeyCode == Keys::A) this->teclaPulsada = Direccion::Izquierda;
			if (e->KeyCode == Keys::S) this->teclaPulsada = Direccion::Derecha;
			if (e->KeyCode == Keys::Z) this->teclaPulsada = Direccion::Abajo;
			
			//juego->cambiarDireccion(this->teclaPulsada);
		}
		System::Void JuegoLider::MyForm::timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
			

				if (iniciar)
				{
					juego->mover(this->teclaPulsada, Fig_Conejo);
					juego->dibujar(bg, Fondo_Espacio, Fig_Conejo);
					this->HHabitantes->Text = (juego->getNC()).ToString();
					
					bg->Render(g);
				}
			
		}
		System::Void JuegoLider::MyForm::FrmJuego_Load(System::Object^ sender, System::EventArgs^ e) {
		}
		System::Void JuegoLider::MyForm::iniciar_Click(System::Object^ sender, System::EventArgs^ e) {
			juego = new Juego( Fondo_Espacio, Fig_Conejo, Num_C);
			iniciar = true;
			
			delete inicio;
			delete boton_conejos;
			delete suma_conejos;
			delete resta_conejos;

		}
		
		
		



		System::Void JuegoLider::MyForm::Conejos_Mas_Click(System::Object^ sender, System::EventArgs^ e) 
		{
			Num_C++;
			boton_conejos->Text = "C" + Num_C.ToString();
		}
		System::Void JuegoLider::MyForm::Conejos_Menos_Click(System::Object^ sender, System::EventArgs^ e) {
			if (Num_C >= 2)
			{
				Num_C--;
				boton_conejos->Text = "C" + Num_C.ToString();
			}
		}
		System::Void JuegoLider::MyForm::TS_Mas_Click(System::Object^ sender, System::EventArgs^ e) {

			this->tiempo += 50;
			cout << tiempo << endl;
			
		}
		System::Void JuegoLider::MyForm::button15_Click(System::Object^ sender, System::EventArgs^ e) {

		}
		System::Void JuegoLider::MyForm::TS_Menos_Click_1(System::Object^ sender, System::EventArgs^ e) {
			if (this->tiempo > 100)
			{
				this->tiempo -= 10;
							}
		}

		System::Void JuegoLider::MyForm::terminar(System::Object^ sender, System::EventArgs^ e) {
			terminamos = false;
			ya = true;
			this->HHabitantes->Visible = false;
			this->HHtext->Visible = false;

		}
		System::Void JuegoLider::MyForm::MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		}



