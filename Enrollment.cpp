#include "Enrollment.h"
#include "Student.h"
Enrollment::Enrollment() {
	int student_id = 0;
	int course_id = 0;
	char created_at[100] = "";

}
Enrollment::Enrollment(int student_id, int course_id,char*created_at) {
	this->student_id = student_id;
	this->course_id = course_id;
	strcpy(this->created_at, created_at);


}
int Enrollment::getStudentID() {
	return student_id;
}
int Enrollment::getCourseID() {
	return course_id;
}
char* Enrollment::getCreatedAt() {
	return created_at;
}
void Enrollment::afisare() {
	cout << "  ID Student: " << student_id << endl;
	cout << "  ID Curs: " << course_id << endl;
	cout << "  Data înscrierii: " << endl;


}
