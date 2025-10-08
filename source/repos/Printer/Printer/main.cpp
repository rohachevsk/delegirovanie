#include <iostream>
#include <string>
#include "Queue.h"
using namespace std;

int main()
{
	Worker w1("Ivanov", "Document1");
	Worker w2("Petrov", "Document2");
	Worker w3("Sidorov", "Document3");
	Queue q(3);
	q.add(w1);
	q.add(w2);
	q.printWorker();
	cout << q.Extract().getName() << " is printing " << endl;
	q.printWorker();
	cout << q.Extract().getName() << " is printing " << endl;
	q.add(w3);
	q.printWorker();
	cout << q.Extract().getName() << " is printing " << endl;
	q.showStatistics();
	return 0;
}
