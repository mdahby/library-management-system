#include "livre.h"

livre::livre(string s,string s2,string s3,Date d,float p,int q):ID(s)
{
    titre = s2;
    Auteur = s3;
    dateP = d;
    prix = p;
    qua = q;
}

livre::~livre()
{


}

void livre::settire(string a)
{ 
	titre = a; 
}
void livre::setAuteur(string a){ Auteur = a; }
void livre::setdate(Date a){ dateP = a; }
void livre::setprix(float a){ prix = a; }
void livre::setqua(int a){ qua = a; }

string livre::gettire(){ return titre; }
string livre::getAuteur(){ return Auteur; }
Date livre::getdate(){ return dateP; }
string livre::getid(){ return ID; }
float livre::getprix(){ return prix; }
int livre::getqua(){ return qua; }

