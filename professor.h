#ifndef PROFESSOR_H
#define PROFESSOR_H
#include "person.h"
class Professor:public Person{
private:
    char* department;
public:
    Professor();
    Professor(const char* = nullptr,const char* = nullptr);
    Professor(const Professor&);
    Professor& operator=(const Professor&);
    ~Professor();
    const char* get_department()const;
    void set_department(const char*);
    virtual void print(std::ostream&)const;
    friend std::ostream& operator<<(std::ostream&,const Professor&);
};

#endif