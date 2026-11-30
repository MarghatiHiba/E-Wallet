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

double StandardWallet::payer(double montant)
{
	return retirer(montant + calculerfrais(montant));
}

double StandardWallet::payer(double montant, string beneficiaire)
{
	cout << "BENIFICAIRE" << beneficiaire << endl;
	return payer(montant);
}

bool StandardWallet::transferer(double montant, Wallet& destination)
{
	if (this != &destination)
	{
		if (this->retirer(montant + calculerfrais(montant)) > 0)
		{
			destination.deposer(montant);
			return true;
		}
		return false;
	}
}
