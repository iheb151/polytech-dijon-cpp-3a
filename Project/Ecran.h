#pragma once
#include "Materiel.h"
#include <string>
#include<iostream>
class Ecran : public Materiel {
	private:
		std::string taille;
	public:
		Ecran(int id, const std::string& nom, const std::string& type, const std::string& taille);
		std::string gettaille() const;
		void settaille(const std::string& new_taille);
};

