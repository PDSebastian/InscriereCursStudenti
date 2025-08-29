#include "ManagerEnrollment.h"
ManagerEnrollment::ManagerEnrollment() {
	enrollments = new Lista<Enrollment>();
}
void ManagerEnrollment::addErollment(Enrollment e) {
	enrollments->addEnd(e);

}
void ManagerEnrollment::afisareEnrollments() {
	Node<Enrollment>* current = enrollments->getHead();
	while (current != NULL) {
		Enrollment e = current->getData();
		cout << "StudentID: " << e.getStudentID() << endl;
		cout << "CourseID: " << e.getCourseID() << endl;
	}
	current = current->getNext();


}
int  ManagerEnrollment::ctInscrieri(int courseID) {
	int ct = 0;
	Node<Enrollment>* e = enrollments->getHead();
	while (e != NULL) {
		if (e->getData().getCourseID() == courseID) {
			ct++;
		}
		e = e->getNext();
	}
	return ct;

}
