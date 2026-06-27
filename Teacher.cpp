#include "Teacher.h"
#include <iostream>

Teacher::Teacher() : Person("", "", "", Address()), faculty("") {}

Teacher::Teacher(std::string id, std::string name, std::string dob, Address addr, std::string fac)
    : Person(id, name, dob, addr), faculty(fac) {
}

void Teacher::input() {
    std::cout << "Nhap ID: ";
    std::getline(std::cin, id);
    std::cout << "Nhap ho ten: ";
    std::getline(std::cin, name);
    std::cout << "Nhap ngay sinh: ";
    std::getline(std::cin, dob);
    std::string dist, city;
    std::cout << "Nhap quan/huyen: ";
    std::getline(std::cin, dist);
    std::cout << "Nhap thanh pho: ";
    std::getline(std::cin, city);
    address = Address(dist, city);
    std::cout << "Nhap khoa giang day: ";
    std::getline(std::cin, faculty);
}

void Teacher::displayInfo() const {
    std::cout << "ID: " << getId() << "\n";
    std::cout << "Ho ten: " << getName() << "\n";
    std::cout << "Ngay sinh: " << getDob() << "\n";
    std::cout << "Dia chi: " << getAddress().getAddress() << "\n";
    std::cout << "Khoa giang day: " << faculty << "\n";
    std::cout << "-----------------------\n";
}