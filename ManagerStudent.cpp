#include "ManagerStudent.h"
#include "Student.h"
#include "Course.h"
#include "Student_ID_CARD.h" 
#include "Book.h"
ManagerStudent::ManagerStudent() {
	studenti = new Lista<Student>();
	idCards = new Lista<Student_ID_CARD>();
	courses = new Lista<Course>();
	enrollments = new Lista<Enrollment>();


}
ManagerStudent ::~ManagerStudent() {
	delete studenti;
	delete idCards;
	delete courses;
	delete enrollments;
}
void ManagerStudent::addStudent(Student s ) {
	studenti->addEnd(s);

}
void ManagerStudent::addCourse(Course c) {
	courses->addEnd(c);

}
void ManagerStudent::afisareCursuri() {
	cout << "cursuri: " << endl;
	courses->afisareNode();


}
void ManagerStudent::afisareStudent() {
	studenti->afisareNode();
	cout << endl;


}
void ManagerStudent::inscriereStudentCurs(int student_id, int course_id) {
	char created_at[100] = "2011-09-21";
	Node<Student>* current = studenti->getHead();
	bool Student = false;
	while (current != NULL) {
		if (current->getData().getId() == student_id) {
			Student = true;
		}
		current = current->getNext();
	}
	Node<Course>* currentC = courses->getHead();
	bool CursGasit = false;
	while (currentC != NULL) {
		if (currentC->getData().getId() == course_id) {
			CursGasit = true;
		}
		currentC = currentC->getNext();
	}

	if (Student && CursGasit) {
		Enrollment e(student_id, course_id,created_at);
		enrollments->addEnd(e);

		cout << "Studentul cu ID " << student_id << " a fost inscris la cursul cu ID " << course_id << endl;

	}
	else {
		cout << "Studentul " << student_id << " nu a fost inscris la curs " << endl;

	}


}
void ManagerStudent:: addIDCard(Student_ID_CARD card) {
	idCards->addEnd(card);

}
void ManagerStudent::afisareIDCards() {
	idCards->afisareNode();
}
void ManagerStudent::findStudentID(int student_id) {
	Node<Student_ID_CARD> *current = idCards->getHead();
	while (current != nullptr) {
		Student_ID_CARD card = current->getData(); 
		if (card.getstudent_id() == student_id) {
			card.afisare(); 
			return;

		}
		current = current->getNext();
	}
	cout << "ID nu exista " << student_id << endl;


}
void ManagerStudent::afisareStudentiInscrisi() {

	Node<Enrollment>* current = enrollments->getHead();
	while (current != nullptr) {
		Enrollment& e = current->getData();
		cout << "Student ID: " << e.getStudentID () << "  Curs ID: " << e.getCourseID()  << endl;
		current = current->getNext();
	}
}