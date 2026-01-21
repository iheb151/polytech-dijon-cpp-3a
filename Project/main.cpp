#include<iostream>
#include "Materiel.h"
#include "Salle.h"
#include "application.h"
int main() {
	Materiel m2(2, "APPLE", "Ecran", 0);
	Materiel m1(1, "clavier", "Petit materiel", 0);
	Materiel m3(3, "Postedetravail", "Gros materiel", 0);

	Salle s1(1, "Salle-101", "Salle de cours");
	Salle s2(2, "Salle-102", "salle informatique");
	Salle s3(3, "Salle-103","Salle technique");

	application app("Gestion des salles et materiels");
	application.ajoutersalle(s1);
	application.ajoutersalle(s2);
	std::cout << "ID: " << m2.getid() << ", Nom: " << m2.getnom() << ", Type: " << m2.gettype() << std::endl;
	m2.setid(5);
	m2.setnom("Ecran-ASUS");
	m2.settype("Ecran");
	std::cout << "ID: " << m2.getid() << ", Nom: " << m2.getnom() << ", Type: " << m2.gettype() << std::endl;
	int a  = m2.verifierecran(m2);
	std::string c = m3.verifierpostedetravail(m3);
	std::cout << "ID: " << s3.getid() << ", NOM: " << s3.getnom() << ", Type: " << s3.gettype() << std::endl;
	s3.setnom("Salle-112");


	return 0;
}