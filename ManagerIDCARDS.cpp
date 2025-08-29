#include "ManagerIDCARDS.h"
ManagerIDCARDS::ManagerIDCARDS() {
	idCards = new Lista<Student_ID_CARD>();

}
void ManagerIDCARDS::addIDCard(Student_ID_CARD card) {
	idCards->addEnd(card);


}
void ManagerIDCARDS::afisareIDCARDS() {
	Node<Student_ID_CARD>* current = idCards->getHead();
	while (current != NULL) {
		Student_ID_CARD c = current->getData();
		cout << "IDCARD: " << c.getID() << endl;
		cout << "STUDENTID" << c.getstudent_id() << endl;
		cout << "NumarCard" << c.getCard_number() << endl;
		current = current->getNext();
	}


}
