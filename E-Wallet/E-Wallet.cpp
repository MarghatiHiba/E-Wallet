// E-Wallet.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Wallet.h"
#include"StandardWallet.h"
#include"PremiumWallet.h"
#include"BusinessWallet.h"
#include"PremiumBusinessWallet.h"

int main()
{
    
    StandardWallet C(1, "nada", 10000, "DIRHAM");
    PremiumWallet C2(2, "sami", 290000, "DIRHAM");
    BusinessWallet* C3 = new BusinessWallet(3, "SARA", 300000, "EURO","DAMAN");
     PremiumBusinessWallet* C4 = new PremiumBusinessWallet(4, "AYA", 200000, "EURO", "RITAGE");
     C.deposer(500);
     cout << endl;
     C2.deposer(1000);
     cout << endl;
     C.retirer(200);
     cout << endl;
     C2.retirer(500);
     cout << endl;
     C.payer(300);
     cout << endl;
     C2.payer(400);
     cout << endl;
     C.payer(200, "Ali");
     cout << endl;
     C2.payer(300, "Sara");
     cout << endl;
     C.transferer(100, C2);
     cout << endl;
     C3->payerFacture(1000, "ONEE");
     cout << endl;
     C4->payerFacture(2000, "IAM");
     Wallet* tab[4] = { &C, &C2, C3, C4 };
     for (int i = 0; i < 4; i++)
     {
         tab[i]->consulter();
         tab[i]->afficherType();
         cout << endl;
     }
     int n = tab[4]->nombreportefeuilles(n);
	 cout << "Nombre de wallets: " <<n << endl;
     delete C3;
     delete C4;

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
