#include "Course.h"
#include "Student.h"
Course::Course() {
	id = 0;
	strcpy(name, "");
	strcpy(department, "");
}
Course::Course(int id, char* name, char* department) {
	this->id = id;
	strcpy(this->name, name);
	strcpy(this->department, department);


}
int Course::getId() {
	return id;

}
char* Course::getDepartment() {
	return department;
}
char* Course::getName() {
	return name;
}
void Course::afisare() {
	cout << "ID curs " << id << endl;
	cout << "Nume curs " << name << endl;
	cout << "Nume Departament " << department << endl;



}
