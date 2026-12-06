#include "StandardWallet.h"

StandardWallet::StandardWallet(int id, string titulaire, double solde, string divise) :Wallet(id, titulaire, solde, divise)
{
}

StandardWallet::~StandardWallet()
{
}

double StandardWallet::calculerfrais(double montant)
{
     return montant * 0.02;
}

void StandardWallet::consulter()  const
{ Wallet::consulter();
afficherType();
}

void StandardWallet::afficherType() const
{
    cout << "Wallet Standard" << endl;
}
bool StandardWallet::payer(double montant)
{
	if (montant <= 0)
		return false;
	return retirer(montant + calculerfrais(montant))>0;
}

bool StandardWallet::payer(double montant, string beneficiaire)
{
	cout << "BENIFICAIRE:" << beneficiaire << endl;
	return payer(montant);
}

bool StandardWallet::transferer(double montant, Wallet& destination)
{
	if (this != &destination)
	{
		if (operator==(destination)) {
			if (this->retirer(montant + calculerfrais(montant)) > 0)
			{
				destination.deposer(montant);
				return true;
			}
	    }
	}
		return false;
}

bool StandardWallet::operator==(const Wallet& R) const
{
	return Wallet::operator==(R);
}
