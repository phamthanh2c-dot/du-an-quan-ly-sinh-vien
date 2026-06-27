#ifndef PERSON_H
#define PERSON_H
#include <string>
#include "Address.h" 

class Person {
protected:
    std::string id;
    std::string name;
    std::string dob;
    Address address;

public:
    Person(std::string id, std::string name, std::string dob, Address addr);
    virtual ~Person();

    std::string getId() const;
    std::string getName() const;
    std::string getDob() const;
    Address getAddress() const;

    // HÀM ẢO THUẦN TÚY (Pure Virtual Function) -> Tạo ra tính Trừu Tượng
    virtual void displayInfo() const = 0;
};

#endif
