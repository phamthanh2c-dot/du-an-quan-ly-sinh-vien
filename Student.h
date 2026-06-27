#pragma once
#include "Person.h"
#include <string>

class Student : public Person
{
public:
    std::string MSSV;
    std::string major;
    float GPA;

public:
    Student();
    Student(std::string id, std::string name, std::string dob, Address addr, std::string mssv, std::string maj, float gpa);
    void input();
    void displayInfo() const override;
};