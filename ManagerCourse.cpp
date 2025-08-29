#include "ManagerCourse.h"
#include"ManagerStudent.h"
#include"Enrollment.h"
#include "Course.h"
#include "ManagerEnrollment.h"
ManagerCourse::ManagerCourse() {
	courses = new Lista<Course>();

}
void ManagerCourse::afisareCursuri() {
	cout << "cursuri: " << endl;
	courses->afisareNode();

}
void ManagerCourse::addCourse(Course c) {
	courses->addEnd(c);

}
void ManagerCourse::findCourseID(int id) {
	Node<Course>* current = courses->getHead();
	while (current != NULL) {
		if (current->getData().getId() == id) {
			Course curs = current->getData();
			cout << "ID curs: " << curs.getId() << endl;
		
		}
		current = current->getNext();
	
	}

}
void ManagerCourse::celMaiPopularCurs(ManagerEnrollment& managerEnrollment) {
	int maximInscrieri = 0;
	Course curs;
	Node<Course>* c = courses->getHead();
	while (c) {
		int nr = managerEnrollment.ctInscrieri(c->getData().getId());
		if (nr > maximInscrieri) {
			maximInscrieri = nr;
			curs = c->getData();
		
		}
		c = c->getNext();
	
	}
	if (maximInscrieri != NULL) {
		cout << "cel mai polular curs este " << curs.getName() << endl;
	
	}

}
void ManagerCourse::celMaiPutinPopularCurs(ManagerEnrollment& managerEnrollment) {
	int minimInscrieri = 9;
	Course curs;
	Node<Course>* c = courses->getHead();
	while (c) {
		int nr = managerEnrollment.ctInscrieri(c->getData().getId());
		if (nr < minimInscrieri) {
			minimInscrieri = nr;
			curs = c->getData();

		}
		c = c->getNext();

	}
	if (minimInscrieri != NULL) {
		cout << "cel mai putin  polular curs este " << curs.getName() << endl;

	}






}
