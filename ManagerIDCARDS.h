#pragma once
#include"Lista.h"
#include"Student_ID_CARD.h"
class ManagerIDCARDS
{
private:
	Lista< Student_ID_CARD >* idCards;;
public:
	ManagerIDCARDS();
	void addIDCard(Student_ID_CARD card);
	void afisareIDCARDS();








};

