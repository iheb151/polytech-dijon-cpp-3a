#include "Ecran.h"
#include <string>
#include <iostream>

Ecran::Ecran(int id, const std::string& nom, const std::string& type, const std::string& taille)
	: Materiel(id, nom, type), taille(taille) {
}

std::string Ecran::gettaille() const {
	return taille;
}
void Ecran::settaille(const std::string& new_taille) {
	taille = new_taille;
}

