#pragma once
#include <iostream>
#include <string>
using namespace std;

class Login
{
protected:
	string username;
	string password;
public:
	Login();
	Login(string username, string password);
	~Login();
	void setUsername(string username);
	void setPassord(string password);
	string getUsername();
	string getPassword();
	void afisareLogin();





};

