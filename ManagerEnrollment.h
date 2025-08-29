#pragma once
#include"Lista.h"
#include"Enrollment.h"
class ManagerEnrollment
{
private:
	Lista<Enrollment>* enrollments;
public:
	ManagerEnrollment();
	void addErollment(Enrollment e);
	void afisareEnrollments();
	int ctInscrieri(int courseID);




};

