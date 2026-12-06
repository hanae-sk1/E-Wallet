// E-Wallet.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Wallet.h"
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

using namespace std;

int main()
{
   StandardWallet sw1("salim ", 30000.0f, "DH");
   PremiumWallet pw1("ali", 50000.0f, "DH");

   BusinessWallet *bw1 = new BusinessWallet("ahmed", 160000.0f, "DH", "x Company");
   PremiumBusinessWallet *pbw1 = new PremiumBusinessWallet("fatima", 150000.0f, "DH", "Z Company");

   sw1.payer(1000.0f);
   sw1.payer(1000.0f, "M");
   sw1.retirer(500.0f);
   sw1.depot(5000.0f);
   sw1.transferer(2000.0f, pw1);
   sw1.transferer(100.0f, sw1);


   pw1.payer(2000.0f);
   pw1.payer(1000.0f, "H");
   pw1.afficher();
   pw1.utiliserCashback();
   pw1.afficher();


   bw1->payerFacture(10000.0f, "Fournisseur X");
   bw1->transferer(1000.0f, *pbw1);

   pbw1->payer(5000.0f);
   pbw1->payerFacture(20000.0f, "Fournisseur Z");
   pbw1->utiliserCashback();

   Wallet* tab[4] = { &sw1, &pw1, bw1, pbw1 };
   for (int i = 0; i < 4; i++) {
       tab[i]->afficherType();
       tab[i]->afficher();
   }
   Wallet::afficherNbWallets();

   delete bw1;
   delete pbw1;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
