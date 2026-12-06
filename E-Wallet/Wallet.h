#pragma once
#include<iostream>
using namespace std;
class Wallet
{
private:
	int  const id;
	string titulaire;
	double solde;
	 string const divise;
	static int nbwallets;
	
public:
	Wallet(int id, string titulaire, double solde, string divise);
	 virtual~Wallet();
	 virtual void consulter() const ;
	 virtual double deposer(double montant);
	double retirer(double montant);
	virtual void  afficherType() const = 0;
	virtual double calculerfrais(double)=0;
	virtual bool operator==(const Wallet & R) const;
	int nombreportefeuilles( int) const;
};

