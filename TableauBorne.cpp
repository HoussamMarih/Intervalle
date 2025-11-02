#include "TableauBorne.h"

TableauBorne::TableauBorne(int t, float b1, float b2):Tableau(t)
{
	this->borne1 = b1;
	this->borne2 = b2;
}

float TableauBorne::operator[](int i)
{
	if (i >= 0 && i < taille) {
		return tab[i];
	}
}

TableauBorne& TableauBorne::operator()(int i, float v)
{
	if (i >= 0 && i < taille && v >= borne1 && v <= borne2) {
		tab[i] = v;
	}
	return *this;
}
