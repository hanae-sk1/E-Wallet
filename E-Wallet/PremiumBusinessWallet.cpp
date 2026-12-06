#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(string titulaire, float solde, string devise, string entreprise):
	StandardWallet(titulaire, solde, devise),
	PremiumWallet(titulaire, solde, devise),
	BusinessWallet(titulaire, solde, devise, entreprise)
{

}

void PremiumBusinessWallet::afficherType()
{
	cout << "Type: Premium Business Wallet" << endl;
}

void PremiumBusinessWallet::payer(float montant)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;
	if (total <= this->solde) {
		this->solde -= total;
		this->cashbackCumule += 0.01 * montant;
		cout << "Paiement effectue avec succes." << endl;
		cout << "Montant Cashback: " << this->cashbackCumule << endl;
		this->nbTransactionsPro++;
	}
	else {
		cout << "Solde insuffisant." << endl;
	}
}

double PremiumBusinessWallet::calculerfrais(float montant) const
{
	return 0.025 * montant;
}

void PremiumBusinessWallet::afficher() const
{
	
	StandardWallet::afficher();

	
	cout << "Cashback cumule : "
		<< this->cashbackCumule << endl;
	cout << "Nom entreprise : "
		<< this->nomEntreprise << endl;

	cout << "Nombre de factures payees : "
		<< nbTransactionsPro << endl;

}
