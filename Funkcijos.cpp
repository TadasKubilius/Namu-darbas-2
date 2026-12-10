#include "pch.h"
#include "Funkcijos.h"
#include <vector>
#include <string>
#include <algorithm>
#include <cstdint>
#include <chrono>
#include <random>
#include <msclr/marshal_cppstd.h>
#include <msclr/marshal.h>
#include <execution>

uint8_t studentas::nd_skaicius = 0;
unsigned int studentas::zymeklis;

void generavimas(System::Object^ object, System::String^ irasas)
{
	studentas::nd_skaicius = 0;
	std::random_device rnd;
	std::mt19937 mt(rnd());
	std::uniform_int_distribution<int> dist(1, 10);
	System::String^ pirma_eil = "Pavarde     Vardas      ND1  ND2  ND3  ND4  ND5  Egzaminas\r\n";
	
	System::IO::File::WriteAllText(irasas, pirma_eil);
	for (int i = 1; i <= safe_cast<unsigned int>(object); i++) System::IO::File::AppendAllText(irasas, "Pavarde" + i + "     Vardas" + i + "    " + dist(mt) + "    " + dist(mt) + "    " + dist(mt) + "    " + dist(mt) + "    " + dist(mt) + "    " + dist(mt) + "\r\n");
	studentas::zymeklis = pirma_eil->Length - 1;
	for (int i = 0; i < studentas::zymeklis; i++) if (pirma_eil[i] == 'N') studentas::nd_skaicius++;
}

int pirma_dalis(System::Windows::Forms::TextBox^ textBox1, System::Windows::Forms::TextBox^ textBox2)
{
	studentas::nd_skaicius = 0;
    vector<studentas> grupe;
    if (textBox1->Text->Length == 0 || textBox1->Text->Length == 1)
    {
		textBox2->ForeColor = System::Drawing::Color::Red;
        textBox2->Text += "Trūksta duomenų įvesties lange.\r\n";
		return 0;
    }
    long long int stud_skaicius = -1;
    for (long long int i = 0; i < textBox1->Text->Length; i++)
    {
		if (textBox1->Text[i] == '\n')
        {
			if (stud_skaicius == -1) studentas::zymeklis = i;
			stud_skaicius++;
        }
		else if (textBox1->Text[i] == 'N' && stud_skaicius == -1)
		{
			studentas::nd_skaicius++;
		}   
    }
	if (studentas::zymeklis >= textBox1->Text->Length - 2 || studentas::nd_skaicius == 0)
	{
		textBox2->ForeColor = System::Drawing::Color::Red;
		textBox2->Text += "Trūksta duomenų įvesties lange.\r\n";
		return 0;
	}
    for (long long int i = 0; i < stud_skaicius; i++)
    {
		studentas A(textBox1->Text);
		if (A.gaut_nd_dydi() != studentas::nd_skaicius)
		{
			textBox2->ForeColor = System::Drawing::Color::Red;
			textBox2->Text += "Trūksta duomenų įvesties lange.\r\n" + studentas::nd_skaicius + " " + A.gaut_nd_dydi();
			return 0;
		}
        A.galutinio_skaic_vid();
        A.galutinio_skaic_med();
        grupe.push_back(A);
        A.clear();
    }
    std::sort(grupe.begin(), grupe.end(), lyginimas);
    textBox2->ForeColor = System::Drawing::Color::LawnGreen;
    textBox2->Text += "Pavarde          Vardas          Galutinis (Vid.)     Galutinis (Med.)\r\n----------------------------------------------------------------------------------\r\n";

    for (studentas stud : grupe) stud.isvestis(textBox2);
	studentas::zymeklis = 0;
    return 0;
}

int antra_dalis(System::Windows::Forms::TextBox^ textBox2, System::Object^ object)
{
    System::String^ tekstas;
	System::String^ irasas;
    auto laikas = std::chrono::high_resolution_clock::now();
	switch (safe_cast<unsigned int>(object))
	{
		case 1'000: irasas = "pirmas_irasas.txt"; break;
		case 10'000: irasas = "antras_irasas.txt"; break;
		case 100'000: irasas = "trecias_irasas.txt"; break;
		case 1'000'000: irasas = "ketvirtas_irasas.txt"; break;
		case 10'000'000: irasas = "penktas_irasas.txt"; break;
	}
    generavimas(object, irasas);
    tekstas = "Failu kurimas: " + std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::high_resolution_clock::now() - laikas).count() + " milisekundziu\r\n";
	textBox2->ForeColor = System::Drawing::Color::LawnGreen;
    textBox2->Text += tekstas;
    
    laikas = std::chrono::high_resolution_clock::now();
	System::String^ duom;
	duom = System::IO::File::ReadAllText(irasas);
    vector<studentas> grupe;
    for (int i = 0; i < safe_cast<unsigned int>(object); i++)
    {
        studentas A(duom);
        A.galutinio_skaic_vid();
        grupe.push_back(A);
        A.clear();
    }
    tekstas = "Failu skaitymas: " + std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::high_resolution_clock::now() - laikas).count() + " milisekundziu\r\n";
	textBox2->Text += tekstas;
    laikas = std::chrono::high_resolution_clock::now();
    vector<studentas>::iterator it_riba = std::stable_partition(grupe.begin(), grupe.end(), [](studentas stud) { return stud.gaut_galut() >= 5.0; });
    tekstas = "Studentu rusiavimas: " + std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::high_resolution_clock::now() - laikas).count() + " milisekundziu\r\n";
	textBox2->Text += tekstas;
    laikas = std::chrono::high_resolution_clock::now();
    System::IO::File::WriteAllText("kietiakai.txt", "Pavarde      Vardas      Galutinis(vid.)\r\n");
    for (vector<studentas>::iterator it = grupe.begin(); it != it_riba; it++)
    {
        System::IO::File::AppendAllText("kietiakai.txt", msclr::interop::marshal_as<System::String^>((*it).gaut_pavard_vard()) + "      " + (*it).gaut_galut() + "\r\n");
    }
	System::IO::File::WriteAllText("vargsiukai.txt", "Pavarde      Vardas      Galutinis(vid.)\r\n");
    for (vector<studentas>::iterator it = it_riba; it != grupe.end(); it++)
    {
		System::IO::File::AppendAllText("vargsiukai.txt", msclr::interop::marshal_as<System::String^>((*it).gaut_pavard_vard()) + "      " + (*it).gaut_galut() + "\r\n");
    }
    tekstas = "Surusiuotu studentu isvedimas: " + std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::high_resolution_clock::now() - laikas).count() + " milisekundziu\r\n\r\n";
	textBox2->Text += tekstas;

    return 0;
}

bool lyginimas(studentas stud1, studentas stud2)
{
    uint8_t lygis = 0;
    while (lygis != (stud1.gaut_pavard_vard().size() - 1) && lygis != (stud2.gaut_pavard_vard().size() - 1))
    {
        if (stud1.gaut_pavard_vard()[lygis] == stud2.gaut_pavard_vard()[lygis]) lygis++;
        else return stud1.gaut_pavard_vard()[lygis] < stud2.gaut_pavard_vard()[lygis];
    }
    return false;
}

studentas::studentas(System::String^ text)
{
	vardas = "";
	pavard = "";
	galutinis_vid = 0;
	galutinis_med = 0;
	egz = 0;
	bool laikas_rasyt_pavard = true, laikas_rasyt_vard = false;
	uint8_t sis_nd_skaic = 0;
	while (studentas::zymeklis < text->Length - 2)
	{
		studentas::zymeklis++;
		if (laikas_rasyt_pavard)
		{
			if (text[studentas::zymeklis] == ' ')
			{
				laikas_rasyt_pavard = false;
				laikas_rasyt_vard = true;
				continue;
			}
			pavard += text[studentas::zymeklis];
		}
		else if (laikas_rasyt_vard)
		{
			if (text[studentas::zymeklis] == ' ' && !vardas.empty())
			{
				laikas_rasyt_vard = false;
			}
			else if (text[studentas::zymeklis] != ' ')
			{
				vardas += text[studentas::zymeklis];
			}
		}
		else if (text[studentas::zymeklis] == ' ')
		{
			continue;
		}
		else if (text[studentas::zymeklis] > '0' && text[studentas::zymeklis] <= '9' && text[studentas::zymeklis] != '1' && sis_nd_skaic != studentas::nd_skaicius)
		{
			text += "aaa";
			nd.push_back(text[studentas::zymeklis] - '0');
			sis_nd_skaic++;
		}
		else if (text[studentas::zymeklis] == '1' && sis_nd_skaic != studentas::nd_skaicius)
		{
			studentas::zymeklis++;
			if (text[studentas::zymeklis] == ' ')
			{
				nd.push_back(1);
			}
			else if (text[studentas::zymeklis] == '0')
			{
				nd.push_back(10);
			}
			sis_nd_skaic++;
		}
		else if (sis_nd_skaic == studentas::nd_skaicius)
		{
			if (text[studentas::zymeklis] > '0' && text[studentas::zymeklis] <= '9' && text[studentas::zymeklis] != '1')
			{
				egz = text[studentas::zymeklis] - '0';
				studentas::zymeklis++;
				break;
			}
			else if (text[studentas::zymeklis] == '1')
			{
				studentas::zymeklis++;
				if (text[studentas::zymeklis] == '\n')
				{
					egz = 1;
				}
				else if (text[studentas::zymeklis] == '0')
				{
					egz = 10;
					studentas::zymeklis++;
				}
				break;
			}
		}
	}
}
studentas::studentas(const studentas& B)
{
	vardas = B.vardas;
	pavard = B.pavard;
	nd = B.nd;
	egz = B.egz;
	galutinis_vid = B.galutinis_vid;
	galutinis_med = B.galutinis_med;
}
studentas::~studentas()
{
	clear();
}
void studentas::clear()
{
	vardas.clear();
	pavard.clear();
	nd.clear();
}
void studentas::galutinio_skaic_vid()
{
	float vidurkis = 0;
	for (int8_t i : nd) { vidurkis += i; }
	vidurkis /= nd.size();
	galutinis_vid = 0.4 * vidurkis + 0.6 * egz;
}
void studentas::galutinio_skaic_med()
{
	float mediana;
	if (nd.size() != 1 && nd.size() != 2)
	{
		std::sort(nd.begin(), nd.end()); //std::execution::unseq, 
		if (nd.size() % 2 != 0) { mediana = nd.at((nd.size() - 1) / 2.0f); }
		else { mediana = ((float)nd.at(nd.size() / 2 - 1) + nd.at(nd.size() / 2)) / 2.0f; }
	}
	else
	{
		mediana = (nd.front() + nd.back()) / 2.0f;
	}
	galutinis_med = 0.4 * mediana + 0.6 * egz;
}
float studentas::gaut_galut() const
{
	return galutinis_vid;
}
string studentas::gaut_pavard_vard() const
{
	return pavard + "      " + vardas;
}
size_t studentas::gaut_nd_dydi() const
{
	return nd.size();
}
void studentas::isvestis(System::Windows::Forms::TextBox^ textBox2) const
{
	textBox2->Text += msclr::interop::marshal_as<System::String^>(pavard) + "     " + msclr::interop::marshal_as<System::String^>(vardas) + "     " + galutinis_vid + "     " + galutinis_med + "\r\n";
}
