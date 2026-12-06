#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulaire, float solde, string devise):
	StandardWallet(titulaire,solde,devise)
{
	this->cashbackCumule = 0;
}

double PremiumWallet::calculerfrais(float montant) const
{
	return 0.005 * montant;
}

void PremiumWallet::afficherType() const
{
	cout << "Type:Premium Wallet" << endl;
}

void PremiumWallet::payer(float montant)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;
	if (total <= this->solde) {
		this->solde -= total;
		this->cashbackCumule += 0,01 * montant;
		cout << "Paiement effectue avec succes." << endl;
		cout << "Montant Cashback" << this->cashbackCumule << endl;
	}
	else {
		cout << "Solde insuffisant." << endl;
	}
}
void PremiumWallet::payer(float montant, string beneficiaire)
{
	if (montant <= 0) {
		cout << "Montant invalide." << endl;
		
	}
	double frais = calculerfrais(montant);
	double total = montant + frais;
	if (total <= this->solde) {
		this->solde -= total;
		this->cashbackCumule += 0.01 * montant;
		cout << "Paiement effectue avec succes a " << beneficiaire << endl;
		cout << "Montant Cashback" << this->cashbackCumule << endl;
		
	}
	else {
		cout << "Solde insuffisant." << endl;
		
	}
}

void PremiumWallet::utiliserCashback()
{
	solde += this->cashbackCumule;

	cout << "Cashback utilise : "
		<< this->cashbackCumule << endl;

	this->cashbackCumule = 0;
}

void PremiumWallet::afficher() const
{
	StandardWallet::afficher();
	cout << "Cashback cumulee:" << this->cashbackCumule << endl;
}



