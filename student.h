#ifndef STUDENT_H
#define STUDENT_H
#include "person.h"
#include <iosfwd>

class Student:public Person{
private:
    int course;
    int group;
public:
    Student();
    Student(int,int, const char* = nullptr);
    Student(const Student&);
    Student& operator=(const Student&);
    ~Student()=default;
    const int get_course()const;
    const int get_group()const;
    void print(std::ostream&)const;
    friend std::ostream& operator<<(std::ostream&, const Student&);
};


#endif