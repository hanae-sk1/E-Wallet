#pragma once
#include "StandardWallet.h"
class PremiumWallet :
   virtual public StandardWallet
{
protected:
    float cashbackCumule;
public:
    PremiumWallet(string titulaire, float solde, string devise);

    double calculerfrais(float montant) const override;
    void afficherType() const override;

    void payer(float montant) override;
    void payer(float montant, string beneficiaire) override;

    void utiliserCashback();

    void afficher() const override;

};

