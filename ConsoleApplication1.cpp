
#include "student.h"
#include"ManagerStudent.h"
#include "Book.h"
int main()
{
    ManagerStudent manager;
    Student s1((char*)"Pop", (char*)"Ioan", (char*)"popIoan@gmail.com", 17,(char*)"1234",101);
    Student s2((char*)"Popescu", (char*)"Maria", (char*)"popescuMaria@gmail.com", 19,(char*)"4567",202);

    manager.addStudent(s1);
    manager.addStudent(s2);
    manager.afisareStudent();

    Course c1(111, (char*)"Programare C++", (char*)"Informatica");
    Course c2(222, (char*)"Fizica", (char*)"Stiinte");
    Course c4(333, (char*)"Chimie Generala", (char*)"Stiinte");
    manager.addCourse(c1);
    manager.addCourse(c2);
    manager.addCourse(c4);

    manager.afisareCursuri();
    cout << endl;

    Student_ID_CARD card1(1, 1, (char*)"CARD001");
    Student_ID_CARD card2(2, 2, (char*)"CARD002");
    Student_ID_CARD card3(3, 3, (char*)"CARD003");

    manager.addIDCard(card1);
    manager.addIDCard(card2);
    manager.addIDCard(card3);

    manager.afisareIDCards();
    cout << endl;
    manager.inscriereStudentCurs(101, 111);
    manager.inscriereStudentCurs(202, 222);
    manager.inscriereStudentCurs(101, 333);

    manager.afisareStudentiInscrisi();



}


