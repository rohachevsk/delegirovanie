#pragma once
#include <iostream>
#include <string>
#include "Worker.h"
using namespace std;
class Queue
{
	Worker* arr;
	int maxCount;
	int count;
	string* users;
	int* jobCounts;
	int uniqueUserCount = 0;
	int totalJobs = 0;
public:
	Queue(int m);
	~Queue();
	friend std::ostream& operator<<(std::ostream& os, const Worker& w);
	bool isFull();
	bool isEmpty();
	void add(const Worker& obj);
	Worker Extract();
	void Clear();
	void printWorker();
	void showStatistics();
	
};

