#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H

#include "LivreNumerique.h"
#include <vector>
using namespace std;

class Bibliotheque
{
public:
    Bibliotheque();
    ~Bibliotheque();

    void AjouterLivre();
    void SupprimerLivre();
    void RechercherLivre();
    void ListerLivreNum();
    void ListerLivreTrieeDate();
    void MajPrix(float);
    void MajQte(int);
    void Save();
    void Load();

private:
    vector<LivreNumerique*> bib;
};

#endif

