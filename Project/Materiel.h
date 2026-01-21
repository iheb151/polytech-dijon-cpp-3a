#pragma once
#include <string>
#include <iostream>
class Materiel{
	private:
		int id;
		std::string nom;
		std::string type;
    public:
	Materiel(int id,const std::string& nom, const std::string& type);
	int getid() const;
	std::string getnom() const;
	std::string gettype() const;
	void setid(int new_id);
	void setnom(std::string new_nom);
	void settype(std::string new_type);



	}
};

