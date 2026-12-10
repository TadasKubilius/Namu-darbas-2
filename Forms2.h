#pragma once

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
	public ref class Form2 : public System::Windows::Forms::Form
	{
	public:
		Form2(void)
		{
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form2()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(10, 10);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(44, 16);
			this->label1->TabIndex = 3;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.0F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Text = L"„Skaičiuoti“ mygtukas — galima apskaičiuoti studentų, įvestų kairiajame teksto bloke, galutinį pažymį\r\npagal medianą ir vidurkį.\r\n„Generuoti“ mygtukas – studentų ir jų pažymių generavimas atsitiktine tvarka.\r\nStudentų skaičių galima pasirinkti dešinėje nuo šio mygtuko esančiame išskleidžiamajame sąraše.\r\nDuomenys bus surašyti tekstiniuose įrašų failuose, jų pavadinimas priklauso nuo pasirinkto pastarojo sąrašo indekso.\r\n„Išvalyti“ mygtukas – išvalo išvestį.\r\n„Šablonas“ mygtukas – įvesties lange išvalo tekstą ir įrašo būtinąją įvesties teksto pradžią.";
			// 
			// Form2
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(789, 300);
			this->Controls->Add(this->label1);
			this->Name = L"Form2";
			this->Text = L"Apie programą";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	};
}

