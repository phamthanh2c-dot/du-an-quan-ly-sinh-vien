#include "Student.h"
#include <iostream>

Student::Student() : Person("", "", "", Address()), MSSV(""), major(""), GPA(0.0f) {}

Student::Student(std::string id, std::string name, std::string dob, Address addr, std::string mssv, std::string maj, float gpa)
    : Person(id, name, dob, addr), MSSV(mssv), major(maj), GPA(gpa) {
}

void Student::input() {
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
    std::cout << "Nhap MSSV: ";
    std::getline(std::cin, MSSV);
    std::cout << "Nhap nganh hoc: ";
    std::getline(std::cin, major);
    std::cout << "Nhap GPA: ";
    std::cin >> GPA;
    std::cin.ignore();
}

void Student::displayInfo() const {
    std::cout << "ID: " << getId() << "\n";
    std::cout << "Ho ten: " << getName() << "\n";
    std::cout << "Ngay sinh: " << getDob() << "\n";
    std::cout << "Dia chi: " << getAddress().getAddress() << "\n";
    std::cout << "MSSV: " << MSSV << "\n";
    std::cout << "Nganh hoc: " << major << "\n";
    std::cout << "GPA: " << GPA << "\n";
   
}