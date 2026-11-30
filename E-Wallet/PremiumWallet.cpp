#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(int id, string titulaire, double solde, string divise,double cash) :StandardWallet(id, titulaire, solde, divise)
{
	this->cashbackCumule = cash;
}

PremiumWallet::~PremiumWallet()
{
}

double PremiumWallet::calculerfrais(double montant)
{
	return montant * 0.05;
}

void PremiumWallet::consulter() const
{
	StandardWallet::consulter();
	cout << "Cashback cumule: " << this->cashbackCumule << endl;
}

void PremiumWallet::afficherType() const
{
	cout << "Wallet Premium" << endl;
}

double PremiumWallet::payer(double montant)
{
	return StandardWallet::payer(montant);
}

double PremiumWallet::utiliserCashback() const
{
	return this->cashbackCumule*0.01;
}

double PremiumWallet::payer(double montant, string beneficiaire)
{
	cout << "BENIFICAIRE" << beneficiaire << endl;
	return payer(montant);
}
