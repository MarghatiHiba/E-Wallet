#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{
public:
     StandardWallet(int id, string titulaire, double solde, string divise);
    ~StandardWallet();
	virtual double calculerfrais(double montant) override;
	void consulter()  const override;
    virtual void afficherType()const override;
    virtual bool payer(double montant);
    virtual bool payer(double, string);
	 virtual bool transferer(double montant, Wallet& destination);
	 virtual bool operator==(const Wallet& R) const override;



};

