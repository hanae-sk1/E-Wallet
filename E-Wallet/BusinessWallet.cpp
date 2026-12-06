#include "BusinessWallet.h"
int BusinessWallet::nbTransactionsPro = 0;

BusinessWallet::BusinessWallet(string titulaire, float solde, string devise, string nomEntreprise) :
	StandardWallet(titulaire, solde, devise)
{
	this->nomEntreprise = nomEntreprise;
}

void BusinessWallet::afficherType()
{
	cout << "Type: Business Wallet" << endl;
}

double BusinessWallet::calculerfrais(float montant) const
{
	return 0.01*montant;
}

void BusinessWallet::payerFacture(float montant, string fournisseur)
{
	if (montant > 0) {
		double frais = calculerfrais(montant);
		double total = montant + frais;
		if (total <= this->solde) {
			this->solde -= total;
			nbTransactionsPro++;
			cout << "Paiement de facture effectue avec succes a " << fournisseur << endl;
		}
		else {
			cout << "Solde insuffisant." << endl;
		}
	}
	else {
		cout << "veuillez sasir in montant positif "<< endl;
	}
}

void BusinessWallet::afficher() const
{
	StandardWallet::afficher();
	cout << "Nom de l'entreprise: " << this->nomEntreprise << endl;
	cout << "Nombre de transactions professionnelles: " << this->nbTransactionsPro << endl;
}


