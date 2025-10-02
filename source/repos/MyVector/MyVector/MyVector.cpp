#include<iostream>
#include<time.h>
using namespace std;

template<class T>
class MyVector
{
    T* mas = nullptr;
    int size;
public:
    MyVector();
    void Output();
    ~MyVector();
    T operator[](int index);
    int GetSize()const
    {
        return size;
    }
    T* GetPtr()const
    {
        return mas;
    }
};

template<class T>
MyVector<T>::MyVector()
{
    size = 10;
    mas = new T[10];
    for (int i = 0; i < size; i++)
    {
        mas[i] = rand() % 100 * 1.2;
    }
}
template<class T>
void MyVector<T>::Output()
{
    for (int i = 0; i < size; i++)
    {
        cout << mas[i] << "\t";
    }
    cout << endl << endl;
}
template<class T>
MyVector<T>::~MyVector()
{
    if (mas != nullptr)
    {
        delete[] mas;
    }
}
template<class T>
T MyVector<T>::operator[](int index)
{
    return mas[index];
}

void main()
{
    srand(time(0));

    MyVector<int> obj1;
    obj1.Output();

    MyVector<char> obj2;
    obj2.Output();

    MyVector<double>obj3;
    obj3.Output();




    system("pause");
}
