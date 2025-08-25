#include "Student_ID_CARD.h"
#include"Student.h"
Student_ID_CARD::Student_ID_CARD(){
	id = 0;
	student_id = 0;
	card_number[0] = '\0';
}
Student_ID_CARD::Student_ID_CARD(int id,int student_id,char *card_number ) {
	this->id = id;
	this->student_id = student_id;
	strcpy(this->card_number, card_number);




}
int Student_ID_CARD::getID() {
	return id;
}
int Student_ID_CARD::getstudent_id() {
	return student_id;
}
char* Student_ID_CARD::getCard_number() {
	return card_number;
}
void Student_ID_CARD::afisare() {
	cout << "ID Legitimatie: " << id << endl;
	cout << "ID Student: " << student_id << endl;
	cout << "Numar card: " << card_number << endl;

}
