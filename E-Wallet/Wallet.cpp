#include "Wallet.h"
#include<iostream>
using namespace std;
int Wallet::nbwallets = 0;


Wallet::Wallet(int id, string titulaire, double solde, string divise) :id(++nbwallets),divise(divise)
{ 
 this->titulaire = titulaire;
 this->solde = solde;
}

Wallet::~Wallet()
{
	nbwallets--;
}

void Wallet::consulter()  const
{
	cout << "ID:" << this->id << endl;
	cout << "Titulaire:" << this->solde << endl;
	cout << "Devise:" << this->divise << endl;
	
}

double Wallet::deposer(double montant)
{
if(montant > 0)
{
	this->solde += montant;
}
return this->solde;
}

double Wallet::retirer(double montant)
{
	if (montant >0&& solde>0)
	{
		this->solde -= montant;
	}
	return this->solde;
}

bool Wallet::operator==(const Wallet& R) const
{
return this->divise==R.divise;
}

int Wallet::nombreportefeuilles( int portefeuilles) const
{
	return  portefeuilles=nbwallets;
}
