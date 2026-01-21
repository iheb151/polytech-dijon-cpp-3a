#include "Date.h"
Date::Date(int jour, int mois, int annee) : jour(jour), mois(mois), annee(annee) {}
int Date::getjour() const {
	return jour;
}
int Date::getmois() const {
	return mois;
}
int Date::getannee() const {
	return annee;
}
void Date::setjour(int new_jour) {
	jour = new_jour;
}
void Date::setmois(int new_mois) {
	mois = new_mois;
}
void Date::setannee(int new_annee) {
	annee = new_annee;
}

