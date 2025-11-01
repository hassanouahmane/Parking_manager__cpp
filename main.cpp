#include <iostream>
#include "Parking.h"
#include <vector>

using namespace std;

int main()
{
    int nbr_reservation ;
    vector<Parking> parking ;
    Parking p ;


    cout << "entrer le nombre de reservation : " ;
    cin >> nbr_reservation ;

    for(int i =0 ; i< nbr_reservation ; i++){
        cout<<"reservation "<<i+1<< "\n" ;
        p.saisir();
        parking.push_back(p);

    }

    cout<<"affichage de reservation : " << "\n";

  for (vector<Parking>::iterator it = parking.begin(); it != parking.end(); ++it) {
        it->afficher();
    }

    cout<<"duree totale reserver "<< "/n";

    int durre_totale =0 ;
    for (vector<Parking>::iterator it = parking.begin(); it != parking.end(); ++it) {
    durre_totale+=it->getDuree();
    }
    cout<< "le totale est "<<durre_totale <<"\n";

    int n ;
    cout << "entrer le numero de place a rechercher  : ";
    cin>> n;
    bool trouve = false ;
        for (vector<Parking>::iterator it = parking.begin(); it != parking.end(); ++it) {
        if (it->getNumero()== n){
            cout<<"place reserver par " <<it->getNom()<<"/n" ;
            trouve = true;
            break;

        }
}
if(!trouve){
    cout<<"place libre" << "/n";
}
int n_s;
cout<< "entrer le nimero de reservation a supprimer ";
        for (vector<Parking>::iterator it = parking.begin(); it != parking.end(); ++it) {
        if(it->getNumero() == n_s){
            parking.erase(it);
            break;

        }



        }


         cout << "\nAjouter une nouvelle reservation :\n";
    Parking nouvelle;
    nouvelle.saisir();
    parking.push_back(nouvelle);




    return 0;
}
