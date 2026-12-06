#pragma once
#include "StandardWallet.h"
class BusinessWallet :
   virtual public StandardWallet
{
protected:
	string nomEntreprise;
	 int nbTransactionsPro;
public:
	BusinessWallet(string titulaire, float solde, string devise, string nomEntreprise);

	void afficherType()const override;

	double calculerfrais(float montant) const override;
	void payerFacture(float montant, string fournisseur);
	void afficher() const override;
	~BusinessWallet();
};


