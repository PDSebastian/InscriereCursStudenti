#include "Student.h"
Student::Student() {
	strcpy(this->first_name, "");
	strcpy(this->last_name, "");
	strcpy(this->email, "");
	strcpy(this->parola, "");
	this->age = 0;
	this->id = 0;
}
Student::Student(int id){
	this->id = id;

}
Student ::Student(char *first_name, char *last_name, char *email, int age,char*parola,int id ) {
	strcpy(this->first_name, first_name);
	strcpy(this->last_name, last_name);
	strcpy(this->email, email);
	strcpy(this->parola, parola);
	this->id = id;
	this->age = age;


}
Student::~Student() {} 
void Student::setFirstName(char* first_name) {
	strcpy(this->first_name, first_name);

}
void Student :: setLastName(char* last_name) {
	strcpy(this->last_name, last_name);

}
void Student::setEmail(char* email) {
	strcpy(this->email, email);


}
void Student::setAge(int age) {
	this->age = age;

}
char* Student::getFistName() {
	return first_name;
}
char* Student::getLastName() {
	return last_name;
}
int Student::getId() {
	return id;
}
char* Student::getEmail() {
	return email;
}
int Student::getAge() {
	return age;
}
void Student::afisare() {
	
	cout << "nume: " << first_name << endl;
	cout << "prenume: " << last_name << endl;
	cout << "email: " << email << endl;
	cout << "varsta: " << age << endl;

}
char* Student::getParola() {
	return parola;
}
