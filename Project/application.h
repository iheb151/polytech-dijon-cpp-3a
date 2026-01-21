#pragma once
#include "Salle.h"
#include <iostream>
#include <string>
#include <vector>
class application {
	private:
	std::string nom;
	std::vector<Salle& s> salles;
	public:
		application(const std::string& nom);
		std::string getnom() const;
		void setnom(std::string new_nom);
		void ajoutersalle(Salle& s);
		void supprimersalle(Salle& s);
};

