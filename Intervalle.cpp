#include <iostream>
#include "Tableau.h"
#include "TableauBorne.h"

int main()
{
    TableauBorne t(3, 2.1, 6.9);
    t(1, 5.9);
    for (int i = 0; i < 3; i++) cout << t[i] << endl;
}
