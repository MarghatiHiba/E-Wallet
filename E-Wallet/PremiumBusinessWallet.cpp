#include "PremiumBusinessWallet.h"
PremiumBusinessWallet::PremiumBusinessWallet(int id, string titulaire, double solde, string divise, string nomEntreprise) :StandardWallet(id, titulaire, solde, divise), PremiumWallet(id, titulaire, solde, divise), BusinessWallet(id, titulaire, solde, divise, nomEntreprise)
{
	
}

PremiumBusinessWallet::~PremiumBusinessWallet()
{
}

double PremiumBusinessWallet::calculerfrais(double montant)
{
	return  montant*0.0025;
}

void PremiumBusinessWallet::consulter() const
{
	BusinessWallet::consulter();
}

void PremiumBusinessWallet::afficherType() const
{
	cout << "PremiumBusinessWallet" << endl;
}

bool PremiumBusinessWallet::payer(double montant)
{
	return  PremiumWallet::payer(montant);
}


bool PremiumBusinessWallet::payerFacture(double montant, string fournisseur)
{
    if (montant <= 0) {
        cout << "Montant invalide " << endl;
        return false;
    }

    if (BusinessWallet::payerFacture(montant, fournisseur)) {
        PremiumWallet::payer(montant);
        return true;
    }

    return false;
}

void PremiumBusinessWallet::utiliserCashback()
{
	PremiumWallet::utiliserCashback();
}
