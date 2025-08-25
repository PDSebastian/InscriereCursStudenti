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
	Lista< Student_ID_CARD >* idCards;
	Lista<Course>* courses;
	Lista<Enrollment>* enrollments;


public:
	ManagerStudent();
	~ManagerStudent();
	void addStudent(Student s);
	void afisareStudent();
	void addCourse(Course c);
	void afisareCursuri();
	void inscriereStudentCurs(int student_id, int course_id);
	void addIDCard(Student_ID_CARD card);
	void afisareIDCards();
	void findStudentID(int student_id);
	void afisareStudentiInscrisi();




};
