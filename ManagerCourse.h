#pragma once
#include"Course.h"
#include"Lista.h"
#include"ManagerEnrollment.h"
class ManagerCourse
{
private:
	Lista<Course>* courses;


public:
	ManagerCourse();
	void afisareCursuri();
	void addCourse(Course c);
	void findCourseID(int id);
	void celMaiPopularCurs(ManagerEnrollment& managerEnrollment);
	void celMaiPutinPopularCurs(ManagerEnrollment& managerEnrollment);




};

