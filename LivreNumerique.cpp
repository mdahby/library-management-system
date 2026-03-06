#include "LivreNumerique.h"

LivreNumerique::LivreNumerique(string s,string s1,string s2,Date d,float p,int q,string s4,float s5): livre(s,s1,s2,d,p,q)
{
    Format = s4;
    taille = s5;
}

LivreNumerique::~LivreNumerique(){}

void LivreNumerique::setFormat(string a)
{
    Format = a;
}

void LivreNumerique::settaille(float a)
{
    taille = a;
}

string LivreNumerique::getFormat(){ return Format; }
float LivreNumerique::gettaille(){ return taille; }

