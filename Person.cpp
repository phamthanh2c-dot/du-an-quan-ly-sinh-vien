#include "Person.h"


Person::Person(std::string id, std::string name, std::string dob, Address addr)
    : id(id), name(name), dob(dob), address(addr) {
}


Person::~Person() {}


std::string Person::getId() const { return id; }
std::string Person::getName() const { return name; }
std::string Person::getDob() const { return dob; }
Address Person::getAddress() const { return address; }

// Lưu ý: Không viết code cho hàm displayInfo() ở đây 
// vì nó là hàm ảo thuần túy (= 0), lớp con (Student/Teacher) sẽ phải tự viết lại nó.