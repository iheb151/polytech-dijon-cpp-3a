#pragma once
#include <iostream>
class Date {
private:
	int jour;
	int mois;
	int annee;
public:
	Date(int jour, int mois, int annee);
	int getjour() const;
	int getmois() const;
	int getannee() const;
	void setjour(int new_jour);
	void setmois(int new_mois);
	void setannee(int new_annee);
};

