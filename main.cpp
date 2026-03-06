#include <iostream>
#include <cstdlib>
#include "Bibliotheque.h"

using namespace std;

int main()
{
    Bibliotheque b;
    int choix;

    do
    {
        system("cls");

        cout<<"\n===== MENU =====\n";
        cout<<"1. Ajouter\n";
        cout<<"2. Supprimer\n";
        cout<<"3. Rechercher\n";
        cout<<"4. Lister numeriques\n";
        cout<<"5. Lister tries par date\n";
        cout<<"6. Sauvegarder\n";
        cout<<"7. Charger\n";
        cout<<"0. Quitter\n";
        cout<<"Choix: ";
        cin>>choix;

        switch(choix)
        {
        case 1: b.AjouterLivre(); break;
        case 2: b.SupprimerLivre(); break;
        case 3: b.RechercherLivre(); break;
        case 4: b.ListerLivreNum(); break;
        case 5: b.ListerLivreTrieeDate(); break;
        case 6: b.Save(); break;
        case 7: b.Load(); break;
        case 0: cout<<"Au revoir\n"; break;
        default: cout<<"Choix invalide\n";
        }

        system("pause");

    }while(choix!=0);

    return 0;
}
