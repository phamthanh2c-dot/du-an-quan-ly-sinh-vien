#pragma once
#include "Person.h"
#include <string>

class Teacher : public Person
{
public:
    std::string faculty;

public:
    Teacher();
    Teacher(std::string id, std::string name, std::string dob, Address addr, std::string fac);
    void input();
    void displayInfo() const override;
};