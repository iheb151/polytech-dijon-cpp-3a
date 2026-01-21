#include "Materiel.h"
#include "Ecran.h"
#include "postedetravail.h"
#include <iostream>
#include <string>

Materiel::Materiel(int id, const std::string& nom, const std::string& type, int taille)
    : id(id), nom(nom), type(type), taille(taille) {
}

int Materiel::getid() const {
    return id;
}

std::string Materiel::getnom() const {
    return nom;
}

std::string Materiel::gettype() const {
    return type;
}

void Materiel::setid(int new_id) {
    id = new_id;
}

void Materiel::setnom(std::string new_nom) {
    nom = new_nom;
}

void Materiel::settype(std::string new_type) {
    type = new_type;
}

int Materiel::gettaille() const {
    return taille;
}

int Materiel::verifierecran(Materiel& m) const {
    if (m.gettype() == "Ecran") {
        std::cout << "Le materiel est un ecran." << std::endl;
        return m.gettaille();
    }
    return -1;
}

std::string Materiel::verifierpostedetravail(Materiel& m) const {
    if (m.gettype() == "Poste de travail") {
        std::cout << "le materiel est un Poste de travail" << std::endl;
        return m.getsysteme_exploitation();
    }
    return -1;
}
