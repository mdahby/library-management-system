#ifndef LIVRENUMERIQUE_H
#define LIVRENUMERIQUE_H

#include "livre.h"

class LivreNumerique : public livre
{
public:
    LivreNumerique(string,string,string,Date,float,int,string,float);
    ~LivreNumerique();

    void setFormat(string);
    void settaille(float);

    string getFormat();
    float gettaille();

private:
    string Format;
    float taille;
};

#endif

