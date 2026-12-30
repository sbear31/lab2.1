#include "student.h"
#include <iostream>

Student::Student():Person(nullptr),course(0),group(0){};
Student::Student(int course_, int group_,const char* full_name_):Person(full_name_){
    if(course_ <=0 || group_ <=0) throw "bad data";
    this->course = course_;
    this->group = group_;
}
Student::Student(const Student& rhs):Person(rhs){
    this->course = rhs.course;
    this->group = rhs.group;
}
Student& Student::operator=(const Student& rhs){
    if(this != &rhs){
        Person::operator=(rhs);
        this->course = rhs.course;
        this->group = rhs.group;
    }
    return *this;
}
const int Student::get_course()const{
    return this->course;
}
const int Student::get_group()const{
    return this->group;
}
void Student::print(std::ostream& ff)const{
    this->Person::print(ff);
    ff << "course:"<<this->get_course() << " group:" << this->get_group()<<'\n';
}
std::ostream& operator<<(std::ostream& ff, const Student& rhs){
    rhs.print(ff);
    return ff;
}