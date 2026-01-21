#include "Materiel.h"
#include "Ecran.h"
#include "postedetravail.h"
#include<iostream>
#include<string>


Materiel::Materiel(int id,const std::string& nom, const std::string& type, int taille)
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
void Materiel::verifier(Materiel& m) const {
	if (m.gettype() == "Ecran") {
		std::cout << "Le materiel est un ecran." << std::endl;
		std::cout << "la taille de l'ecran est : " << m.gettaille() << std::endl;
	}
	if (m.gettype() == "Poste de travail") {
		std::cout << "le materiel est un poste de travail " << m.getsysteme_exploitation() <<std::endl;
}
