#pragma once
#include "StandardWallet.h"
class BusinessWallet :
     virtual public StandardWallet
{
private:
    string nomEntreprise;
    int nbTransactionsPro;
public:
    BusinessWallet(int id, string titulaire, double solde, string divise, string nomEntreprise);
    ~BusinessWallet();
     virtual double calculerfrais(double) override;
     virtual void consulter()  const override;
      virtual void afficherType()const override;
    virtual bool payerFacture(double montant, string fournisseur);

};

