#pragma once
class Enrollment
{
private:
    int student_id;
    int course_id;
    char created_at[100];
public:
    Enrollment();
    Enrollment(int student_id, int course_id,char*created_at);
    int getStudentID();
    int getCourseID();
    char*getCreatedAt();
    void afisare();




};

