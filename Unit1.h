//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Dialogs.hpp>
class TCompteBancaire{
public:
	String name;
	float solde;

	float deposer(float montant);
	float retirer(float montant);
	void afficheSolde();
	private:
};
#endif
