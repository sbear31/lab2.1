#ifndef PERSON_H
#define PERSON_H
#include <iosfwd>

class Person{
protected:
  char* full_name;
public:
  Person(const char* = nullptr);
  Person(const Person&);
  Person& operator=(const Person&);
  virtual ~Person();
  const char* get_full_name()const;
  void set_full_name(const char*);
  virtual void print(std::ostream&)const;
  friend std::ostream& operator<<(std::ostream&,const Person&);
};


#endif