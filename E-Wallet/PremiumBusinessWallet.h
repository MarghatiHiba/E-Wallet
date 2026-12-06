#pragma once
#include "PremiumWallet.h"
#include "BusinessWallet.h"
class PremiumBusinessWallet :
    public PremiumWallet,public BusinessWallet
{
    public:
    PremiumBusinessWallet(int id, string titulaire, double solde, string divise, string nomEntreprise);
    ~PremiumBusinessWallet();
    double calculerfrais(double) override;
    void consulter()  const override;
    void afficherType()const override;
    bool payer(double montant) override;
    bool payerFacture(double montant, string fournisseur) override;
    void utiliserCashback() override;
};

