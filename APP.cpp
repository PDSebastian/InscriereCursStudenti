#include "APP.h"
void APP :: dateStud() {
    managerStud.addStudent(Student((char*)"Pop", (char*)"Ioan", (char*)"popIoan@gmail.com", 17, (char*)"1234", 101));
    managerStud.addStudent(Student((char*)"Popescu", (char*)"Maria", (char*)"popescuMaria@gmail.com", 19, (char*)"4567", 202));
    managerStud.addStudent(Student((char*)"Ionescu", (char*)"Andrei", (char*)"ionescuAndrei@gmail.com", 18, (char*)"7890", 303));
    managerStud.addStudent(Student((char*)"Georgescu", (char*)"Elena", (char*)"georgescuElena@gmail.com", 20, (char*)"1122", 404));
    managerStud.addStudent(Student((char*)"Dumitrescu", (char*)"Alex", (char*)"dumitrescuAlex@gmail.com", 21, (char*)"3344", 505));
    managerStud.addStudent(Student((char*)"Radu", (char*)"Ana", (char*)"raduAna@gmail.com", 19, (char*)"5566", 606));
    managerStud.addStudent(Student((char*)"Marin", (char*)"Stefan", (char*)"marinStefan@gmail.com", 22, (char*)"7788", 707));

    managerCourse.addCourse(Course(111, (char*)"Programare C++", (char*)"Informatica"));
    managerCourse.addCourse(Course(222, (char*)"Fizica", (char*)"Stiinte"));
    managerCourse.addCourse(Course(333, (char*)"Matematica", (char*)"Stiinte"));
    managerCourse.addCourse(Course(444, (char*)"Chimie", (char*)"Stiinte"));

    managerCards.addIDCard(Student_ID_CARD (1,101, (char*)"XYZ123"));
    managerCards.addIDCard(Student_ID_CARD(2, 202, (char*)"XYZ456"));
    managerCards.addIDCard(Student_ID_CARD(3, 303, (char*)"XYZ789"));
    managerCards.addIDCard(Student_ID_CARD(4, 404, (char*)"ABC123"));
    managerCards.addIDCard(Student_ID_CARD(5, 505, (char*)"ABC456"));
    managerCards.addIDCard(Student_ID_CARD(6, 606, (char*)"ABC789"));
    managerCards.addIDCard(Student_ID_CARD(7, 707, (char*)"DEF123"));

    managerEnroll.addErollment (Enrollment(101, 111, (char*)"2025-08-27"));
    managerEnroll.addErollment(Enrollment(101, 222, (char*)"2025-08-26"));
    managerEnroll.addErollment(Enrollment(202, 111, (char*)"2025-08-27"));
    managerEnroll.addErollment(Enrollment(303, 111, (char*)"2025-08-25"));
    managerEnroll.addErollment(Enrollment(404, 333, (char*)"2025-08-27"));
    managerEnroll.addErollment(Enrollment(505, 444, (char*)"2025-08-26"));
    managerEnroll.addErollment(Enrollment(606, 222, (char*)"2025-08-25"));
    managerEnroll.addErollment(Enrollment(707, 333, (char*)"2025-08-24"));

}
void APP::meniu() {
  
    int opt= -1;
    while (opt != 0) {
        cout << "1. Afisare studenti" << endl;
        cout << "2. Afisare cursuri" << endl;
        cout << "3. Afisare ID Cards" << endl;
        cout << "4. Afisare inscrieri" << endl;
        cout << "5. Cel mai popular curs" << endl;
        cout << "6. Cel mai putin popular curs  " << endl;
        cout << "7. Logare student " << endl;
  
        cin >> opt;


        switch (opt) {
        case 1:
            managerStud.afisareStudent();
            break;

        case 2:
            managerCourse.afisareCursuri();
            break;

        case 3:
            managerCards.afisareIDCARDS();
            break;

        case 4:
            managerEnroll.afisareEnrollments();
            break;

        case 5:
            managerCourse.celMaiPopularCurs(managerEnroll);
            break;

        case 6:
            managerCourse.celMaiPutinPopularCurs(managerEnroll);
            break;

        case 7:


            int id;
            string username;
            string password;
            cout << "Username: " << endl;
            cin >> username;
            cout << "Password: " << endl;
            cin >> password;
            cout << "ID: " << endl;
            cin >> id;

            StudentLogin login(username, password, id);

            if (login.login(managerStud)) {
                cout << "studentul s-a logat " << endl;
            }
            else {
                cout << "studentul nu s-a logat " << endl;
            }
            break;
        }
        
        
    }




}