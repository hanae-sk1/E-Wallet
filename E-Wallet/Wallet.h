#pragma once
#include<iostream>
#include <string>
using namespace std;
class Wallet
{
protected:

	const int id;
	static int idCompteur;

	string titulaire;
	float solde;
	const string devise;

	static int nbWallets;

public:

	Wallet(string titulaire, float solde, string devise);

	void depot(float montant);
	void retirer(float montant);

	virtual double calculerfrais(float montant) const=0;
	virtual void afficherType() const= 0;

	virtual void afficher() const;
	static void afficherNbWallets();

	virtual ~Wallet();
};