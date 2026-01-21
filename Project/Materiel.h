
#pragma once
#include "Ecran.h"
#include "Postedetravail.h"
#include <string>
#include <iostream>
class Materiel {
private:
	int id;
	std::string nom;
	std::string type;
	int taille;
public:
	Materiel(int id, const std::string& nom, const std::string& type, int taille);
	int getid() const;
	std::string getnom() const;
	std::string gettype() const;
	void setid(int new_id);
	void setnom(std::string new_nom);
	void settype(std::string new_type);
	int gettaille() const;
	std::string getsysteme_exploitation() const;
	int verifierecran(Materiel& m) const;
	std::string verifierpostedetravail(Materiel& m) const;

};

