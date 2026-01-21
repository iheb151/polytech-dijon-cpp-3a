#pragma once
#include <iostream>
#include <string>
#include <vector>
class Salle {
	private:
		int id;
		std::string nom;
		std::string type;
		std::vector<Materiel> m;
    public:
		Salle(int id, const std::string& nom,const std::string& type);
		int getid() const;
		std::string getnom() const;
		std::string gettype() const;
		void setid(int new_id);
		void setnom(std::string new_nom);
		void settype(std::string new_type);
		void ajoutermateriel(Materiel& m);
		void supprimermateriel(Materiel& m);
		bool materielexiste(Materiel& m);




};

