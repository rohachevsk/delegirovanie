#include "Queue.h"


Queue::Queue(int m)
{
	maxCount = m;
	//создаем очередь
	arr = new Worker[maxCount];
	// Изначально очередь пуста
	count = 0;
}

Queue::~Queue()
{
	delete[] arr;
}
ostream& operator<<(ostream& os, const Worker& w)
{ 
	os << "Name: " << w.getName();
	return os;
}
bool Queue::isFull()
{
	return count == maxCount;
}

bool Queue::isEmpty()
{
	return count == 0;
}

void Queue::add(const Worker& obj)
{
	if (count >= maxCount)
	{
		return;
	}
	arr[count++] = obj;
}




Worker Queue::Extract()
{
	// Если в очереди есть элементы, то возвращаем тот, 
	// который вошел первым и сдвигаем очередь	
	if (!isEmpty())
	{
		//запомнить первый
		Worker temp = arr[0];

		//сдвинуть все элементы
		for (int i = 1; i < maxCount; i++)
		{
			arr[i - 1] = arr[i];
		}
		count--;
		return temp;
	}
	else // Если в стеке элементов нет
		return Worker();
}
void Queue::Clear()
{
	count = 0;
}


void Queue::printWorker()
{
	for (int i = 0; i < count; i++)
	{
		cout << arr[i] << endl;
	}
}

void Queue::showStatistics()
{
	cout << "Current queue size: " << count << endl;
	cout << "Maximum queue size: " << maxCount << endl;
}

