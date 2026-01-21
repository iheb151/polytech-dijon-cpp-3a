#include "Salle.h"
#include <algorithm>
#include "Materiel.h"

Salle::Salle(int id, const std::string& nom, const std::string& type) : id(id), nom(nom), type(type) {}
int Salle::getid() const {
	return id;
}
std::string Salle::getnom() const {
	return nom;
}
std::string Salle::gettype() const {
	return type;
}
void Salle::setid(int new_id) {
	id = new_id;
}
void Salle::setnom(std::string new_nom) {
	nom = new_nom;
}
void Salle::settype(std::string new_type) {
	type = new_type;
}
void Salle::ajoutermateriel(Materiel& materiel) {
	m.push_back(materiel);
}
void Salle::supprimermateriel(Materiel& materiel) {
	auto it = std::remove_if(m.begin(), m.end(),materiel);
	if (it != m.end()) {
		m.erase(it, m.end());
	}
}
bool Salle::materielexiste(Materiel& materiel) {
	auto it = std::remove_if(m.begin(), m.end(), materiel);
	if (it != m.end()) {
		m.erase(it, m.end());
		return true;
	}
	else {
		return false;
	}
}
