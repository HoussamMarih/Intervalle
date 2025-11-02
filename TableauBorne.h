#pragma once
#include "Tableau.h"
class TableauBorne :
    public Tableau
{
private:
    float borne1;
    float borne2;
public:
    TableauBorne(int, float, float);
    float operator[](int);
    TableauBorne& operator()(int,float);
};

