#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(int id, string titulaire, double solde, string divise, string nomEntreprise):StandardWallet(id, titulaire, solde, divise)
{
	this->nomEntreprise = nomEntreprise;
	this->nbTransactionsPro = 0;
}

BusinessWallet::~BusinessWallet()
{
}

double BusinessWallet::calculerfrais(double montant)
{
	return montant * 0.01;
}

void BusinessWallet::consulter() const
{
	StandardWallet::consulter();
	cout << "Nom de l'entreprise: " << this->nomEntreprise << endl;
	cout << "Nombre de transactions professionnelles: " << this->nbTransactionsPro << endl;
}

void BusinessWallet::afficherType() const
{
	cout << "Business Wallet" << endl;
}

bool BusinessWallet::payerFacture(double montant, string fournisseur)
{
	if (montant <= 0) {
		cout << "Montant invalide !" << endl;
		return false;
	}
		if (StandardWallet::payer(montant, fournisseur)) {
			this->nbTransactionsPro++;
			cout << "Paiement de facture reussi !" << endl;
			return true;
		}
	cout << "Paiement refuse !" << endl;
	return false;
}

