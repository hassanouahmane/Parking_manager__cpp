#ifndef PARKING_H
#define PARKING_H
#include <iostream>

using namespace std;


class Parking
{
    private:
        int numero ;
        string nom ;
        int duree;

    public:


        Parking();
        virtual ~Parking();
        void saisir();
        void afficher() const;
        int getNumero() const;
        string getNom() const;
        int getDuree() const;



    protected:



};

#endif // PARKING_H
