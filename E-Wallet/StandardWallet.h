#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{
public:
     StandardWallet(int id, string titulaire, double solde, string divise);
    ~StandardWallet();
	double calculerfrais(double montant) override;
	void consulter()  const override;
    void afficherType()const override;
    virtual double payer(double montant);
    virtual double payer(double, string);
	bool transferer(double montant, Wallet& destination);



};

