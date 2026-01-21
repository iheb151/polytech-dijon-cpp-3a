#include "Materiel.h"
#include<iostream>
#include<string>


Materiel::Materiel(int id,const std::string& nom, const std::string& type)
	: id(id), nom(nom), type(type) {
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

