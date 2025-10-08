#include "Worker.h"

Worker::Worker(string n, string p)
{
	name = n;
	PrintText = p;

}

Worker::Worker(const Worker& w)
{
	name = w.name;
	PrintText = w.PrintText;
}

Worker& Worker::operator=(const Worker& obj)
{
	if(this != &obj) 
	{
		name = obj.name;
		PrintText = obj.PrintText;
	}
	return *this;
}

Worker::Worker()
{
	
}

string Worker::getName()const
{
	return name;
}

Worker::~Worker()
{
}
