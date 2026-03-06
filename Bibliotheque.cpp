#include "Bibliotheque.h"
#include <iostream>
#include <fstream>

using namespace std;

Bibliotheque::Bibliotheque(){}

Bibliotheque::~Bibliotheque()
{
    for(int i=0;i<bib.size();i++)
        delete bib[i];
    bib.clear();
}



void Bibliotheque::AjouterLivre()
{
    string id,titre,auteur,format;
    Date d;
    float prix,taille;
    int qte;

	do{
    cout<<"ID: ";
    cin>>id;

    int trouve = 0;

    for(int i=0;i<bib.size();i++)
    {
        if(bib[i]->getid()==id)
        {
            cout<<"Erreur : ID existe deja !"<<endl;
            trouve = 1;
            break;
        }
    }

    if(trouve==0)
        break;

	}while(true);
     
    cout<<"Titre: "; 
	cin>>titre;
    cout<<"Auteur: "; 
	cin>>auteur;
    cout<<"Jour Mois Annee: ";
    cin>>d.jour>>d.moi>>d.anne;
    cout<<"Prix: "; 
	cin>>prix;
    cout<<"Quantite: "; 
	cin>>qte;
    cout<<"Format: "; 
	cin>>format;
    cout<<"Taille: "; 
	cin>>taille;

    LivreNumerique* p=new LivreNumerique(id,titre,auteur,d,prix,qte,format,taille);
    bib.push_back(p);
}

void Bibliotheque::SupprimerLivre()
{
    string id;
    cout<<"Donner ID: ";
    cin>>id;

    for(int i=0;i<bib.size();i++)
    {
        if(bib[i]->getid()==id)
        {
            delete bib[i];
            bib[i]=bib[bib.size()-1];
            bib.pop_back();
            cout<<"Supprime\n";
            return;
        }
    }
    cout<<"Non trouve\n";
}

void Bibliotheque::RechercherLivre()
{
    string id;
    cout<<"Donner ID: ";
    cin>>id;

    for(int i=0;i<bib.size();i++)
    {
        if(bib[i]->getid()==id)
        {
            Date d=bib[i]->getdate();
            cout<<bib[i]->getid()<<" "
                <<bib[i]->gettire()<<" "
                <<bib[i]->getAuteur()<<" "
                <<d.jour<<"/"<<d.moi<<"/"<<d.anne<<endl;
            return;
        }
    }
    cout<<"Non trouve\n";
}

void Bibliotheque::ListerLivreNum()
{
    for(int i=0;i<bib.size();i++)
    {
        Date d=bib[i]->getdate();
        cout<<bib[i]->getid()<<" | "
            <<bib[i]->gettire()<<" | "
            <<d.jour<<"/"<<d.moi<<"/"<<d.anne<<" | "
            <<bib[i]->getFormat()<<endl;
    }
}

void Bibliotheque::ListerLivreTrieeDate()
{
    for(int i=0;i<bib.size();i++)
    {
        for(int j=i+1;j<bib.size();j++)
        {
            Date d1=bib[i]->getdate();
            Date d2=bib[j]->getdate();

            if(d1.anne>d2.anne ||
              (d1.anne==d2.anne && d1.moi>d2.moi) ||
              (d1.anne==d2.anne && d1.moi==d2.moi && d1.jour>d2.jour))
            {
                LivreNumerique* tmp=bib[i];
                bib[i]=bib[j];
                bib[j]=tmp;
            }
        }
    }

    ListerLivreNum();
}

void Bibliotheque::Save()
{
    ofstream f("bib.txt");

    for(int i=0;i<bib.size();i++)
    {
        Date d=bib[i]->getdate();
        f<<bib[i]->getid()<<" "
         <<bib[i]->gettire()<<" "
         <<bib[i]->getAuteur()<<" "
         <<d.jour<<" "<<d.moi<<" "<<d.anne<<" "
         <<bib[i]->getprix()<<" "
         <<bib[i]->getqua()<<" "
         <<bib[i]->getFormat()<<" "
         <<bib[i]->gettaille()<<endl;
    }

    f.close();
}

void Bibliotheque::Load()
{
    ifstream f("bib.txt");
    if(!f) return;

    for(int i=0;i<bib.size();i++)
        delete bib[i];
    bib.clear();

    string id,titre,auteur,format;
    Date d;
    float prix,taille;
    int qte;

    while(f>>id>>titre>>auteur
           >>d.jour>>d.moi>>d.anne
           >>prix>>qte>>format>>taille)
    {
        LivreNumerique* p=new LivreNumerique(id,titre,auteur,d,prix,qte,format,taille);
        bib.push_back(p);
    }

    f.close();
}

