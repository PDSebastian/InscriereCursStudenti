#pragma once
#include"ManagerCourse.h"
#include"ManagerEnrollment.h"
#include"ManagerStudent.h"
#include"ManagerIDCARDS.h"
#include"StudentLogin.h"
class APP
{
private:
	ManagerStudent managerStud;
	ManagerCourse managerCourse;
	ManagerEnrollment managerEnroll;
	ManagerIDCARDS managerCards;
	StudentLogin* login = NULL;


public:
	void meniu();
	void dateStud();
	void loginStudent();


};

