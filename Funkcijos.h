#pragma once
#include <vector>
#include <string>
#include <cstdint>

using std::vector;
using std::string;

void generavimas(System::Object^, System::String^);
int pirma_dalis(System::Windows::Forms::TextBox^, System::Windows::Forms::TextBox^);
int antra_dalis(System::Windows::Forms::TextBox^, System::Object^);

public ref class Studentu_sk
{
public:
    property System::String^ rodo;
    property unsigned int reiksme;

    Studentu_sk::Studentu_sk(System::String^ rodo, unsigned int reiksme)
    {
        this->rodo = rodo;
        this->reiksme = reiksme;
    }
};

class studentas
{
    string vardas, pavard;
    vector<int8_t> nd;
    uint8_t egz;
    float galutinis_vid, galutinis_med;

public:
    static uint8_t nd_skaicius;
    static unsigned int zymeklis;
    studentas(System::String^);
    studentas(const studentas&);
    ~studentas();
    void clear();
    float gaut_galut() const;
    string gaut_pavard_vard() const;
    size_t gaut_nd_dydi() const;
    void galutinio_skaic_vid();
    void galutinio_skaic_med();
    void isvestis(System::Windows::Forms::TextBox^) const; //const saugai, kad funkcija nekeistų klasės kint
};

bool lyginimas(studentas, studentas);
