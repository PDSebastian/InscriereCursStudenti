#pragma once
class Student_ID_CARD
{
private:
	int id;
	int student_id;
	char card_number[100];
public:
	Student_ID_CARD();
	Student_ID_CARD(int id, int student_id, char *card_number);
	int getID();
	int getstudent_id();
	char* getCard_number();
	void afisare();



};

