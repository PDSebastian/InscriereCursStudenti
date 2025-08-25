#pragma once
#include"student.h"
class Book
{
private:
	int student_id;
	char book_name[100];
	int created_at;
public:
	Book(int student_id, char* book_name, int created_at);
	~Book();
	void setStudentID(int student_id);
	void setBookName(char* book_name);
	void setCreatedAt(int created_at);

	int getStudentID();
	char* getBookName();
	int getCreatedAt();


};

