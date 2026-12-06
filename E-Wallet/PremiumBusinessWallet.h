#pragma once
#include"PremiumWallet.h"
#include"BusinessWallet.h"

class PremiumBusinessWallet : public PremiumWallet,
    public BusinessWallet
{
public:
    PremiumBusinessWallet(string titulaire, float solde, string devise, string entreprise);
	void afficherType() const override;
	void payer(float montant) override;
	double calculerfrais(float montant) const override;
	void afficher() const override;
	~PremiumBusinessWallet();
      
};

