#include "application.h"
application::application(const std::string& nom) : nom(nom) {}
std::string application::getnom() const {
	return nom;
}
void application::setnom(std::string new_nom) {
	nom = new_nom;
}
void application::ajoutersalle(Salle& s) {
	salles.push_back(s);
}
void application::supprimersalle(Salle& s) {
	auto it = std::find (salles.begin(), salles.end(), s);
	if (it != salles.end()) {
		salles.erase(it);
	}
}

