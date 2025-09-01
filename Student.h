#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>

using namespace std;
class Student
{
private:
	char first_name[100];
	char last_name[100];
	char  email[100];
	int age;
	char parola[100];
	int id;
public:
	Student();
	Student(int id);
	Student(char *first_name, char *last_name, char *email, int age,char*parola,int id );
	~Student();
	void setFirstName(char* first_name);
	void setLastName(char* last_name);
	void setEmail(char* email);
	void setAge(int age);

	char* getFistName();
	char* getLastName();
	char* getEmail();
	char* getParola();
	int getAge();
	void afisare();
	int getId();
	








};

