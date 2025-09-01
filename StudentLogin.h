#pragma once
#include "Login.h"
#include "ManagerStudent.h"
class StudentLogin :public Login {
private:
    int studentId;
public:
    StudentLogin(string username, string password, int id);
    bool login(ManagerStudent& managerStud);






};

