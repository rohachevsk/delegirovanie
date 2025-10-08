#pragma once
#include <iostream>
#include <string>
using namespace std;
class Worker
{
	string name;
	string PrintText;
	public:
	Worker(string n,string p);
	Worker(const Worker& w);
	Worker& operator=(const Worker& obj);
	Worker();
	string getName()const;
	~Worker();
};

