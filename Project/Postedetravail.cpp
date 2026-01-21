#include "Postedetravail.h"
#include <string>
#include <iostream>
Postedetravail::Postedetravail(int id, const std::string& nom, const std::string& type, const std::string& systeme_exploitation)
	: Materiel(id, nom, type), systeme_exploitation(systeme_exploitation) {
}
std::string Postedetravail::getsysteme_exploitation() const {
	return systeme_exploitation;
}
void Postedetravail::setsysteme_exploitation(const std::string& new_systeme_exploitation) {
	systeme_exploitation = new_systeme_exploitation;
}