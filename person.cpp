#include "person.h"
#include <cstring>
#include <iostream>

Person::Person(const char* full_name_){
    if(full_name_ == nullptr){
        this->full_name = new char[1];
        this->full_name[0] = '\0';
    }
    else{
        this->full_name = new char[strlen(full_name_)+1];
        strcpy(this->full_name,full_name_);
    }
    
}

Person::Person(const Person& rhs){
    this->full_name = new char[strlen(rhs.full_name)+1];
    strcpy(this->full_name,rhs.full_name);
}

Person& Person::operator=(const Person& rhs){
    if(this != &rhs){
        delete[] this->full_name;
        this->full_name = new char[strlen(rhs.full_name)+1];
        strcpy(this->full_name, rhs.full_name);
    }
    return *this;
}

Person::~Person(){
    delete[] full_name;
}

const char* Person::get_full_name()const{
    return this->full_name;
}

void Person::set_full_name(const char* full_name_){
    if(full_name_ == nullptr){
        delete[] this->full_name;
        this->full_name = new char[1];
        this->full_name[0] = '\0';
        return;
    }
    delete[] this->full_name;
    this->full_name = new char[strlen(full_name_)+1];
    strcpy(this->full_name,full_name_);
}
void Person::print(std::ostream& ff)const{
    ff << this->get_full_name() << '\n';
}

std::ostream& operator<<(std::ostream& ff, const Person& rhs){
    rhs.print(ff);
    return ff;
}