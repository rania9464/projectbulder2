#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"
#pragma package(smart_init)
#pragma resource "*.dfm"

TForm2 *Form2;

__fastcall TForm2::TForm2(TComponent* Owner)
    : TForm(Owner)
{
}

void __fastcall TForm2::FormCreate(TObject *Sender)
{
    Randomize();                      // initialisation du générateur aléatoire
    NombreSecret = Random(100) + 1;   // 1..100
    Essais = 0;
    LabelMessage->Caption = "";
    LabelEssais->Caption = "Essais : 0";
    EditNombre->Text = "";
}

void __fastcall TForm2::BtnEssayerClick(TObject *Sender)
{
    String txt = EditNombre->Text.Trim();
    if (txt == "") {
        ShowMessage("Veuillez entrer un nombre !");
        return;
    }

    int Proposition;
    try {
        Proposition = StrToInt(txt);
    }
    catch (...) {
        ShowMessage("Veuillez entrer un nombre valide !");
        return;
    }

    if (Proposition < 1 || Proposition > 100) {
        ShowMessage("Entrez un nombre entre 1 et 100 !");
        return;
    }

    Essais++;
    if (Proposition < NombreSecret) {
        LabelMessage->Caption = "Le nombre est plus grand !";
    } else if (Proposition > NombreSecret) {
        LabelMessage->Caption = "Le nombre est plus petit !";
    } else {
        LabelMessage->Caption = "Bravo ! Vous avez trouvé le nombre en " + IntToStr(Essais) + " essais.";
    }
    LabelEssais->Caption = "Essais : " + IntToStr(Essais);
}

void __fastcall TForm2::BtnRejouerClick(TObject *Sender)
{
    Randomize();
    NombreSecret = Random(100) + 1;
    Essais = 0;
    EditNombre->Text = "";
    LabelMessage->Caption = "";
    LabelEssais->Caption = "Essais : 0";
    EditNombre->SetFocus();
}

void __fastcall TForm2::EditNombreKeyPress(TObject *Sender, System::WideChar &Key)
{
    // Autorise uniquement 0-9 et Backspace
    if (!(Key >= '0' && Key <= '9') && Key != '\b')
        Key = 0;
}

