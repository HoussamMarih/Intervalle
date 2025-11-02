#include "Tableau.h"

Tableau::Tableau(int t)
{
	this->taille = t;
	this->tab = new float[this->taille];
	for (int i = 0; i < taille; i++) tab[i] = 0;
}

Tableau::Tableau(const Tableau& t)
{
	this->taille = t.taille;
	this->tab = new float[this->taille];
	for (int i = 0; i < taille; i++) this->tab[i] = t.tab[i];
}

Tableau& Tableau::operator=(const Tableau& t)
{
	delete[] tab;
	this->taille = t.taille;
	this->tab = new float[taille];
	for (int i = 0; i < taille; i++) this->tab[i] = t.tab[i];
	return *this;
}

float& Tableau::operator[](int i)
{
	if (i >= 0 && i < taille) {
		return this->tab[i];
	}
}

Tableau::~Tableau()
{
	delete[] tab;
}
