#pragma once
#include "StandardWallet.h"
class PremiumWallet :
     virtual public StandardWallet
{
private:
    double  cashbackCumule;
public:
    PremiumWallet(int id, string titulaire, double solde, string divise );
    ~PremiumWallet();
     virtual double calculerfrais(double) override;
     virtual void consulter()  const override;
     virtual void afficherType()const override;
     virtual bool payer(double montant) override;
     virtual void utiliserCashback() ;
    virtual bool payer(double, string )override;

	



};

