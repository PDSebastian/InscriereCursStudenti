#include "Book.h"
Book::Book(int student_id, char* book_name, int created_at) {
	this->student_id = student_id;
	strcpy(this->book_name, book_name);
	this->created_at = created_at;


}
Book::~Book() {};
void Book::setStudentID(int student_id) {
	this->student_id = student_id;

}
void Book::setCreatedAt(int created_at) {
	this->created_at = created_at;


}
void Book::setBookName(char* book_name) {
	strcpy(this->book_name, book_name);


}
char*Book::getBookName() {
	return book_name;

}
int Book::getCreatedAt() {
	return created_at;
}
int Book::getStudentID() {
	return student_id;
}
