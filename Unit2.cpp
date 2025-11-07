//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"
#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"

TForm2 *Form2;
TCompteBancaire cmp;
//---------------------------------------------------------------------------
__fastcall TForm2::TForm2(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm2::btDeposerClick(TObject *Sender)
{
float montan=StrToFloat(edDeposer->Text);
cmp.deposer(montan);
ShowMessage("adding moneey seccesefully");
}
//---------------------------------------------------------------------------

void __fastcall TForm2::btCreateClick(TObject *Sender)
{
cmp.name=edName->Text;
cmp.solde=StrToFloat(edSolde->Text);

ShowMessage("adding acc seccesefully");
}
//---------------------------------------------------------------------------


void __fastcall TForm2::btRetirerClick(TObject *Sender)
{
float montan=StrToFloat(edDeposer->Text);
cmp.retirer(montan);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::btAfficheClick(TObject *Sender)
{
cmp.afficheSolde();
}
//---------------------------------------------------------------------------

