#include <iostream>
#include "person.h"
#include "student.h"
#include "professor.h"
int main(){
    Person* arr[3]{new Person("grisha"), new Student(2,3,"dima"),new Professor("deni","matan")};
    
    for(int i = 0; i < 3; ++i){
        std::cout << *arr[i];
    }

    for(int i = 0; i < 3; ++i){
        delete arr[i];
    }
    return 0;
}