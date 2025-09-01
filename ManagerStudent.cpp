#include "ManagerStudent.h"
#include "Student.h"
#include "Course.h"
#include "Student_ID_CARD.h" 
#include "Book.h"
ManagerStudent::ManagerStudent() {
	studenti = new Lista<Student>();

}
ManagerStudent ::~ManagerStudent() {
	delete studenti;

}
void ManagerStudent::addStudent(Student s ) {
	studenti->addEnd(s);

}
void ManagerStudent::afisareStudent() {
	studenti->afisareNode();
	cout << endl;


}
Lista<Student>* ManagerStudent::getStudenti() {
	return studenti;
}



