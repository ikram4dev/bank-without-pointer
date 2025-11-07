//---------------------------------------------------------------------------

#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

float TCompteBancaire::deposer(float montant){
  solde+= montant;
}

float TCompteBancaire::retirer(float montant){
  if(solde>=montant){
  solde-=montant;
  ShowMessage("s7abt succesfully");
  }else{
  ShowMessage("not enough money");
  }
}

void TCompteBancaire::afficheSolde(){
ShowMessage("the name: "+name +"\n the solde: "+solde);
}
