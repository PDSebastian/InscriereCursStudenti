#include "Login.h"
Login::Login() {};
Login::~Login() {};
Login::Login(string username, string password) {
	this->username = username;
	this->password = password;

}
void Login::setUsername(string username) {
	this->username = username;
}
void Login::setPassord(string password) {
	this->password = password;
}
string Login::getUsername() {
	return username;
}
string Login::getPassword() {
	return password;
}
void Login::afisareLogin() {
	cout << "Username: " << username << endl;
}
