#pragma once
#include "Form2.h"
#include "Funkcijos.h"

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
		}

	protected:
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}

	private: String^ failoKelias;

	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ failasToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ atidarytiToolStripMenuItem;


	private: System::Windows::Forms::ToolStripMenuItem^ išsaugotiToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ išsaugotiKaipToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ menuToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ apieToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ uždarytiToolStripMenuItem;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;



	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->failasToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->atidarytiToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->išsaugotiToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->išsaugotiKaipToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->apieToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->uždarytiToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->failasToolStripMenuItem,
					this->menuToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1398, 28);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// failasToolStripMenuItem
			// 
			this->failasToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->atidarytiToolStripMenuItem,
					this->išsaugotiToolStripMenuItem, this->išsaugotiKaipToolStripMenuItem
			});
			this->failasToolStripMenuItem->Name = L"failasToolStripMenuItem";
			this->failasToolStripMenuItem->Size = System::Drawing::Size(59, 24);
			this->failasToolStripMenuItem->Text = L"Failas";
			// 
			// atidarytiToolStripMenuItem
			// 
			this->atidarytiToolStripMenuItem->Name = L"atidarytiToolStripMenuItem";
			this->atidarytiToolStripMenuItem->Size = System::Drawing::Size(183, 26);
			this->atidarytiToolStripMenuItem->Text = L"Atidaryti";
			this->atidarytiToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::atidarytiToolStripMenuItem_Click);
			// 
			// išsaugotiToolStripMenuItem
			// 
			this->išsaugotiToolStripMenuItem->Enabled = false;
			this->išsaugotiToolStripMenuItem->Name = L"išsaugotiToolStripMenuItem";
			this->išsaugotiToolStripMenuItem->Size = System::Drawing::Size(183, 26);
			this->išsaugotiToolStripMenuItem->Text = L"Išsaugoti";
			this->išsaugotiToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::išsaugotiToolStripMenuItem_Click);
			// 
			// išsaugotiKaipToolStripMenuItem
			// 
			this->išsaugotiKaipToolStripMenuItem->Name = L"išsaugotiKaipToolStripMenuItem";
			this->išsaugotiKaipToolStripMenuItem->Size = System::Drawing::Size(183, 26);
			this->išsaugotiKaipToolStripMenuItem->Text = L"Išsaugoti kaip";
			this->išsaugotiKaipToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::išsaugotiKaipToolStripMenuItem_Click);
			// 
			// menuToolStripMenuItem
			// 
			this->menuToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->apieToolStripMenuItem,
					this->uždarytiToolStripMenuItem
			});
			this->menuToolStripMenuItem->Name = L"menuToolStripMenuItem";
			this->menuToolStripMenuItem->Size = System::Drawing::Size(64, 24);
			this->menuToolStripMenuItem->Text = L"Meniu";
			// 
			// apieToolStripMenuItem
			// 
			this->apieToolStripMenuItem->Name = L"apieToolStripMenuItem";
			this->apieToolStripMenuItem->Size = System::Drawing::Size(147, 26);
			this->apieToolStripMenuItem->Text = L"Apie";
			this->apieToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::apieToolStripMenuItem_Click);
			// 
			// uždarytiToolStripMenuItem
			// 
			this->uždarytiToolStripMenuItem->Name = L"uždarytiToolStripMenuItem";
			this->uždarytiToolStripMenuItem->Size = System::Drawing::Size(147, 26);
			this->uždarytiToolStripMenuItem->Text = L"Uždaryti";
			this->uždarytiToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::uždarytiToolStripMenuItem_Click);
			// 
			// textBox1
			// 
			this->textBox1->Dock = System::Windows::Forms::DockStyle::Left;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox1->Location = System::Drawing::Point(0, 28);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBox1->Size = System::Drawing::Size(683, 553);
			this->textBox1->TabIndex = 2;
			this->textBox1->Text = L"Pavarde     Vardas      ND1  ND2  ND3  ND4  ND5  Egzaminas\r\n";
			// 
			// textBox2
			// 
			this->textBox2->BackColor = System::Drawing::Color::Black;
			this->textBox2->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(186)));
			this->textBox2->ForeColor = System::Drawing::Color::LawnGreen;
			this->textBox2->Location = System::Drawing::Point(683, 363);
			this->textBox2->Multiline = true;
			this->textBox2->Name = L"textBox2";
			this->textBox2->ReadOnly = true;
			this->textBox2->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBox2->Size = System::Drawing::Size(715, 218);
			this->textBox2->TabIndex = 3;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(689, 318);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(97, 39);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Skaičiuoti";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(689, 275);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(97, 37);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Generuoti";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// comboBox1
			// 
			this->comboBox1->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Location = System::Drawing::Point(792, 275);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(121, 24);
			this->comboBox1->TabIndex = 6;
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(792, 318);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(97, 39);
			this->button3->TabIndex = 7;
			this->button3->Text = L"Išvalyti";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(689, 232);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(97, 37);
			this->button4->TabIndex = 8;
			this->button4->Text = L"Šablonas";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1398, 581);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->Resize += gcnew System::EventHandler(this, &Form1::Form1_Resize);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	System::Void komponavimas(){
		textBox1->Width = this->Width / 2;
		textBox2->Height = this->Height / 2;
		button1->Location = System::Drawing::Point(textBox1->Width + 10, textBox1->Height - textBox2->Height - 10);
		button2->Location = System::Drawing::Point(textBox1->Width + 10, textBox1->Height - textBox2->Height - button1->Height - 10);
		button3->Location = System::Drawing::Point(textBox1->Width + button2->Width + 20, textBox1->Height - textBox2->Height - 10);
		button4->Location = System::Drawing::Point(textBox1->Width + 10, textBox1->Height - textBox2->Height - button1->Height * 2 - 10);
		comboBox1->Location = System::Drawing::Point(textBox1->Width + button2->Width + 20, textBox1->Height - textBox2->Height - button1->Height - 10);
	}
	private: System::Void Form1_Resize(System::Object^ sender, System::EventArgs^ e) {
		komponavimas();
	}
	
	private: System::Void atidarytiToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		OpenFileDialog^ fileDialog = gcnew OpenFileDialog;	//obj^ - dinaminė rodyklė, nes win forms šiūkslių surinkėjas nuolat perkelinėja obj atminties vietą
		fileDialog->InitialDirectory = System::IO::Directory::GetCurrentDirectory();
		fileDialog->Filter = "txt files (*.txt)|*.txt";		//(tipo pavadinimas | jo šablonas | kitas...)
		fileDialog->FilterIndex = 2;						//numatytasis - 1
		fileDialog->RestoreDirectory = true;
		if (fileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			failoKelias = fileDialog->FileName;
			textBox1->Text = System::IO::File::ReadAllText(failoKelias);
			išsaugotiToolStripMenuItem->Enabled = true;
		}
	}
	private: System::Void išsaugotiToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		System::IO::File::WriteAllText(failoKelias, textBox1->Text);
	}
	private: System::Void išsaugotiKaipToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		SaveFileDialog^ saveFile = gcnew SaveFileDialog;
		saveFile->DefaultExt = "txt";
		if (saveFile->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			failoKelias = saveFile->FileName;
			System::IO::File::WriteAllText(failoKelias, textBox1->Text);
			išsaugotiToolStripMenuItem->Enabled = true;
		}
	}
	private: System::Void apieToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		CppCLRWinFormsProject::Form2^ Form2 = gcnew CppCLRWinFormsProject::Form2();
		Form2->ShowDialog();
	}
	private: System::Void uždarytiToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		pirma_dalis(textBox1, textBox2);
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		antra_dalis(textBox2, comboBox1->SelectedValue);
	}
	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {
		komponavimas();
		cli::array< Studentu_sk^ >^ reiksmes = gcnew cli::array< Studentu_sk^ >(5) {
			gcnew Studentu_sk("1'000", 1'000), gcnew Studentu_sk("10'000", 10'000), gcnew Studentu_sk("100'000", 100'000), gcnew Studentu_sk("1'000'000", 1'000'000), gcnew Studentu_sk("10'000'000", 10'000'000)
		};
		comboBox1->DisplayMember = "rodo";
		comboBox1->ValueMember = "reiksme";
		comboBox1->DataSource = reiksmes;
		comboBox1->SelectedIndex = 0;
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		textBox2->Text = "";
	}
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		textBox1->Text = L"Pavarde     Vardas      ND1  ND2  ND3  ND4  ND5  Egzaminas\r\n";
	}
};
}
