#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(int id, string titulaire, double solde, string divise):StandardWallet(id, titulaire, solde, divise)
{
	this->cashbackCumule = 0;
}

PremiumWallet::~PremiumWallet()
{
}

double PremiumWallet::calculerfrais(double montant)
{
	return montant * 0.005;
}

void PremiumWallet::consulter() const
{
	StandardWallet::consulter();
	
}

void PremiumWallet::afficherType() const
{
	cout << "Wallet Premium" << endl;
}

bool PremiumWallet::payer(double montant)
{
	if (StandardWallet::payer(montant)) {
		this->cashbackCumule += montant * 0.01;
		return true;
	}
	return false;
}
 void PremiumWallet::utiliserCashback() 
{
	 StandardWallet::deposer(this->cashbackCumule);
	 this->cashbackCumule = 0;
}

bool PremiumWallet::payer(double montant, string beneficiaire)
{
	if (StandardWallet::payer(montant,beneficiaire)) {
		this->cashbackCumule += montant * 0.01;
		return true;
	}
	return false;
	
}
