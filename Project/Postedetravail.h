#pragma once
#include "Materiel.h"
#include <iostream>
#include <string>
class Postedetravail : public Materiel{
	private:
		std::string systeme_exploitation;
    public:
		Postedetravail(int id, const std::string& nom, const std::string& type, const std::string& systeme_exploitation);
		std::string getsysteme_exploitation() const;
		void setsysteme_exploitation(const std::string& new_systeme_exploitation);
		std::string verifierpostedetravail(Materiel& m);
	
};

