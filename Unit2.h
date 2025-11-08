//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>

//---------------------------------------------------------------------------

class TForm1 : public TForm
{
__published:
    TLabel *LabelTitle;
    TLabel *LabelInstr;
    TEdit *EditNombre;
    TButton *BtnEssayer;
    TButton *BtnRejouer;
    TLabel *LabelMessage;
    TLabel *LabelEssais;

    void __fastcall FormCreate(TObject *Sender);
    void __fastcall BtnEssayerClick(TObject *Sender);
    void __fastcall BtnRejouerClick(TObject *Sender);
    void __fastcall EditNombreKeyPress(TObject *Sender, System::WideChar &Key);

private:
    int NombreSecret;
    int Essais;

public:
    __fastcall TForm1(TComponent* Owner);
};

//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif

