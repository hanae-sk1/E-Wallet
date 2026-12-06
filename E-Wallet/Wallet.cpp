#include "Wallet.h"

int Wallet::nbWallets = 0;
int Wallet::idCompteur = 0;

Wallet::Wallet(string titulaire, float solde, string devise):id(idCompteur++), devise(devise)

{
	this->titulaire = titulaire;
	this->solde = solde;
	nbWallets++;
}

void Wallet::depot(float montant)
{
	if (montant > 0) {
		this->solde += montant;
		cout << "Depot effectue avec succes." << endl;
	}
	else {
		cout << "Montant invalide." << endl;
	}
}

void Wallet::retirer(float montant)
{
	this->solde -= montant;
	cout << "Retrait effectue avec succes." << endl;
}
void Wallet::afficherNbWallets()
{
	cout << "Nombre total de portefeuilles crees : " << nbWallets << endl;
}

 
void Wallet::afficher()const
{
	cout << "le porteur de la carte" << this->titulaire << endl;
	cout << "Solde=" << this->solde << endl;

}
Wallet::~Wallet()
{
	
}