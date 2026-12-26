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

class StudentClass
{
public:
    void Get_name(string name)
    {
        this->name = name;
    }
    void Print_name()
    {
        cout << "name: " << name << endl;
    }
    void Get_Idol(string Idol)
    {
        this->Idol = Idol;
    }
    
    void Print_Age()
    {
        cout  << " age: " << age << endl;
    }
private:
    string name;
    int age = 18;
    string Idol;
};

int main()
{
    StudentClass s;
    s.Get_name("JACK");
    s.Get_Idol("Bob");
    s.Print_name();
    s.Print_Age();
    return 0;

}
