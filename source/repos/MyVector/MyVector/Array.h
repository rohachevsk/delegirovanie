#pragma once
#include<iostream>
using namespace std;

template<class T>
class Array
{
    T* arr;
    int size;
    int elementCount;
public:
    Array();
    Array(int size);
    Array(T mas[], int sz);
    void Print();
    ~Array();
    Array& operator=(const Array& obj);
    Array(const Array<T>& obj);
    int getSize();
    void setSize(int size, int grow = 1);
    int getUpperBound();
    bool isEmpty();
    void freeExtra();
    void removeAll();
    int getAd(int index);
    void setAd(int index, T value);
	Array& operator[](int index);
    void add(T value);
    void Append(const Array& other);
    T* getData();
};
template<class T>Array<T>::Array()
{
    arr = nullptr;
    size = 0;
    elementCount = 0;
}
template<class T> Array<T>::Array(int size)
{
    this->size = size;
    arr = new int[size] {}
}
template<class T> Array<T>::Array(T mas[], int sz)
{
    size = sz;
    arr = new int[size];
    for (int i = 0; i < size; i++)
    {
        arr[i] = mas[i];
    }
}
template<class T> void Array<T>::Print()
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;
}
template<class T>  Array<T>::~Array()
{
    delete[]arr;
    size = 0;
}
template<class T> Array<T>& Array<T>::operator=(const Array& obj)
{
    cout << "Operator =\n";
    if (this != &obj)
    {
        delete[] arr;
        size = obj.size;
        if (size > 0)
        {
            arr = new T[size];
            for (int i = 0; i < size; i++)
            {
                arr[i] = obj.arr[i];
            }
        }
        else
        {
            arr = nullptr;
        }
    }
    return *this;
}
template<class T> Array<T>::Array(const Array<T>& obj)
{
    size = obj.size;
    if (size > 0)
    {
        arr = new T[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = obj.arr[i];
        }
    }
    else
    {
        arr = nullptr;
    }
    cout << "Copy constructor\n";
}
template<class T> int Array<T>::getSize()
{
    return size;
}
template<class T> void Array<T>::setSize(int size, int grow)
{
    if (size > this->size)
    {
        T* temp = new T[size + grow];
        for(int i=0;i<this->size; i++)
        {
            temp[i] = arr[i];
		}
        delete[]this->arr;
        this->arr = temp;
        this->size = size;
    }
}
template<class T> int Array<T>::getUpperBound()
{
    return elementCount - 1;
}
template<class T> bool Array<T>::isEmpty()
{
    return elementCount == 0;
}
template<class T> void Array<T>::freeExtra()
{
    if (elementCount == size)
    {
        return;
    }
    T* temp = new T[elementCount];
    for (int i = 0; i < elementCount; i++) 
    {
        temp[i] = arr[i];
    }
    delete[]arr;
    arr = temp;
    size = elementCount;
}
template<class T> void Array<T>::removeAll()
{
    for (int i = 0; i < size;++i)
    {
        delete[] arr[i];
    }
    arr = nullptr;
    size = 0;
    elementCount = 0;
    delete[]arr;
}
template<class T> int Array<T>::getAd(int index)
{
    if (index >= 0 && index < elementCount)
    {
        return arr[index];
    }
    else
    {
        return -1;
    }
}
template<class T> void Array<T>::setAd(int index, T value)
{
    if (index >= 0 && index < elementCount)
    {
        arr[index] = value;
    }
}
template <class T> Array<T>& Array<T>::operator[](int index)
{
    if (index < 0 || index >= size)
    {
		cout << "Error: Index out of bounds!" << endl;
        return arr[0];
    }
    return arr[index];
}
template<class T> void Array<T>::add(T value)
{
    if (elementCount >= size) 
    {
        setSize(size + 1, 1);
    }
    arr[elementCount++] = value;
}
template<class T> void Array<T>::Append(const Array& other)
{
    for (int i = 0; i < other.elementCount; i++)
    {
		add(other.arr[i]);
    }
}
template<class T> T* Array<T>::getData()
{
    return arr;
}
