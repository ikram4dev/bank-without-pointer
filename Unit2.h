//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:	// IDE-managed Components
	TButton *btDeposer;
	TButton *btRetirer;
	TButton *btAffiche;
	TButton *btCreate;
	TEdit *edDeposer;
	TEdit *edName;
	TEdit *edSolde;
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;

	void __fastcall btDeposerClick(TObject *Sender);
	void __fastcall btCreateClick(TObject *Sender);
	void __fastcall btRetirerClick(TObject *Sender);
	void __fastcall btAfficheClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TForm2(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------
#endif
