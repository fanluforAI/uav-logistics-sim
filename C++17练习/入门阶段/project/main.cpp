#include "helloworld.h"
using namespace std;

struct Student
{
    string name;
    int age;
}typedef S;

struct Teacher
{
    string name;
    int age;
    Student s[5];
}typedef T;

void printStudent(const Student *s) // const 修饰无法修改指针内部的值
{
    // s->age = 20; // error: assignment of member 'Student::age' in read-only object
    cout << "name: " << s->name << ", age: " << s->age << endl;
}

int * func(){
    return new int(10); // 返回一个动态分配的整数指针
}
int main()
{
    
    Student s1;
    s1.name = "Tom";
    s1.age = 18;
    printStudent(&s1);
    cout << "name: " << s1.name << ", age: " << s1.age << endl;
    int *p = func();
    cout << "*p: " << *p << endl;
    cout << "p location is :" << (long long)p << endl;
    
    return 0;

}
