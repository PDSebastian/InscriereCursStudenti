#pragma once
#include"student.h"
#include"Lista.h"
#include "Student.h"
#include "Course.h"
#include "Enrollment.h"
#include"Student_ID_CARD.h"
class ManagerStudent
{

private:

	Lista<Student>* studenti;

public:
	ManagerStudent();
	~ManagerStudent();
	void addStudent(Student s);
	Lista<Student> *getStudenti();
	void afisareStudent();
	void inscriereStudentiCurs(int student_id, int course_id);



};
