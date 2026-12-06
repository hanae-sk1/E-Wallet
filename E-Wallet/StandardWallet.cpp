#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulaire, float solde, string devise):
	Wallet(titulaire, solde, devise)
{
}

double StandardWallet::calculerfrais(float montant) const
{
	return 0.02 * montant;
}

void StandardWallet::afficherType() const
{
	cout << "Type : Standard Wallet" << endl;
}

void StandardWallet::payer(float montant)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;
	if (total <= this->solde) {
		this->solde -= total;
		cout << "Paiement effectue avec succes." << endl;
	}
	else {
		cout << "Solde insuffisant." << endl;
	}
}

void StandardWallet::payer(float montant, string beneficiaire)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;
	if (total <= this->solde) {
		this->solde -= total;
		cout << "Paiement effectue avec succes a " << beneficiaire << endl;
	}
	else {
		cout << "Solde insuffisant." << endl;
	}
}

void StandardWallet::transferer(float montant, Wallet& destination)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;
	if (total <= this->solde) {
		this->solde -= total;
		destination.depot(montant);
		cout << "Transfert effectue avec succes." << endl;
	}
	else {
		cout << "Solde insuffisant." << endl;
	}
}

void StandardWallet::afficher() const
{
	Wallet::afficher();

}
StandardWallet::~StandardWallet()
{
}

