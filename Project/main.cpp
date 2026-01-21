#include<iostream>
#include "Materiel.h"
int main() {
	Materiel m(1, "clavier", "Petit materiel");
	std::cout << "ID: " << m.getid() << ", Nom: " << m.getnom() << ", Type: " << m.gettype() << std::endl;
	m.setid(2);
	m.setnom("Ecran-ASUS");
	m.settype("Ecran");
	std::cout << "ID: " << m.getid() << ", Nom: " << m.getnom() << ", Type: " << m.gettype() << std::endl;
	return 0;
}