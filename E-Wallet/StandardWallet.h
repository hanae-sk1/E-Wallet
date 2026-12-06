#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{

public:

    StandardWallet(string titulaire, float solde,  string devise);

    double calculerfrais(float montant)const override;
     void afficherType()const override;
    virtual void payer(float montant);
    virtual void payer(float montant, string beneficiaire);
     void transferer(float montant, Wallet& destination);

	void afficher()const override;
    ~StandardWallet();

};

