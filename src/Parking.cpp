#include "Parking.h"



Parking :: Parking(){
  numero = 0;
    nom = "";
    duree = 0;
}



Parking::~Parking()
{
    //dtor
}

void Parking::saisir() {
    cout << "Numero de place : ";
    cin >> numero;
    cout << "Nom du client : ";
    cin >> nom;
    cout << "Duree  : ";
    cin >> duree;
}

void Parking::afficher() const {
    cout << "Numero: " << numero
         << " | Nom: " << nom
         << " | Duree: " << duree << "h" << endl;
}



//geters
int Parking :: getNumero()const {
    return numero;
}
string Parking :: getNom()const{
    return nom;
}
int Parking :: getDuree() const{
    return duree;
}
