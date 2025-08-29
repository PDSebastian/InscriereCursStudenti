#pragma once
#include"ManagerCourse.h"
#include"ManagerEnrollment.h"
#include"ManagerStudent.h"
#include"ManagerIDCARDS.h"
class APP
{
private:
	ManagerStudent managerStud;
	ManagerCourse managerCourse;
	ManagerEnrollment managerEnroll;
	ManagerIDCARDS managerCards;


public:
	void meniu();
	void dateStud();

};

