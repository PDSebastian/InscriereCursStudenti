#pragma once
class Course
{
private:
	int id;
	char name[100];
	char department[100];
public:
	Course();
	Course(int id, char* name, char* department);
	int getId();
	char* getName();
	char* getDepartment();
	void afisare();






};

