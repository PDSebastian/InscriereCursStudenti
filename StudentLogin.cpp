#include "StudentLogin.h"
StudentLogin::StudentLogin(string username, string password, int id): Login(username, password), studentId(id) {}
bool StudentLogin::login(ManagerStudent& managerStud) {
    Node<Student>* current = managerStud.getStudenti()->getHead();
    while (current != NULL) {
        if (current->getData().getId() == studentId && current->getData().getEmail() == username && current->getData().getParola() == password) {     
            return true;
        }
        current = current->getNext();
    }
    return false;
}