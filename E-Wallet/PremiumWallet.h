#pragma once
#include "StandardWallet.h"
class PremiumWallet :
    public StandardWallet
{
private:
    double  cashbackCumule;
public:
    PremiumWallet(int id, string titulaire, double solde, string divise ,double);
    ~PremiumWallet();
    double calculerfrais(double montant) override;
    void consulter()  const override;
    void afficherType()const override;
    double payer(double montant) override;
    double utiliserCashback() const;
    double payer(double, string )override;
	



};

