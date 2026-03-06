#ifndef LIVRE_H
#define LIVRE_H

#include <string>
using namespace std;

struct Date
{
    int anne, moi, jour;
};

class livre
{
public:
    livre(string,string,string,Date,float,int);
    ~livre();

    void settire(string);
    void setAuteur(string);
    void setdate(Date);
    void setprix(float);
    void setqua(int);

    string gettire();
    string getAuteur();
    Date getdate();
    string getid();
    float getprix();
    int getqua();

private:
    const string ID;
    string titre;
    string Auteur;
    Date dateP;
    float prix;
    int qua;
};

#endif

