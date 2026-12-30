#include "professor.h"
#include <cstring>
#include <iostream>

Professor::Professor():Person(nullptr),department(nullptr){};
Professor::Professor(const char* full_name_,const char* department_):Person(full_name_){
    if(department_ == nullptr){
        this->department = new char[1];
        this->department[0] = '\0';
    }
    else{
        this->department = new char[strlen(department_)+1];
        strcpy(this->department,department_);
    }
}

Professor::Professor(const Professor& rhs):Person(rhs){
    this->department = new char[strlen(rhs.department)+1];
    strcpy(this->department,rhs.department);
}

Professor& Professor::operator=(const Professor& rhs){
    Person::operator=(rhs);
    if(this != &rhs){
        delete[] this->department;
        this->department = new char[strlen(rhs.department)+1];
        strcpy(this->department, rhs.department);
    }
    return *this;
}

Professor::~Professor(){
    delete[] department;
}

const char* Professor::get_department()const{
    return this->department;
}

void Professor::set_department(const char* department_){
    if(department_ == nullptr){
        delete[] this->department;
        this->department = new char[1];
        this->department[0] = '\0';
        return;
    }
    delete[] this->department;
    this->department = new char[strlen(department_)+1];
    strcpy(this->department,department_);
}

void Professor::print(std::ostream& ff)const{
    this->Person::print(ff);
    ff << this->get_department() << '\n';
}

std::ostream& operator<<(std::ostream& ff, const Professor& rhs){
    rhs.print(ff);
    return ff;
}