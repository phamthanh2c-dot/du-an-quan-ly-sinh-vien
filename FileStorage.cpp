#include "FileStorage.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include "Student.h" 
#include "Teacher.h"

std::vector<std::string> FileStorage::splitString(const std::string& str, char delimiter) {
    std::vector<std::string> tokens;
    std::string token;
    std::istringstream tokenStream(str);
    while (std::getline(tokenStream, token, delimiter)) {
        tokens.push_back(token);
    }
    return tokens;
}

bool FileStorage::saveCourses(const CourseManager& cm, const std::string& filename) {
    std::ofstream outFile(filename);
    if (!outFile.is_open()) return false;
    for (const auto& course : cm.getCourseList()) {
        outFile << course.getCourseId() << "|" << course.getCourseName() << "|" << course.getCredits() << "\n";
    }
    outFile.close();
    return true;
}

bool FileStorage::loadCourses(CourseManager& cm, const std::string& filename) {
    std::ifstream inFile(filename);
    if (!inFile.is_open()) return false;
    std::vector<Course> tempList;
    std::string line;
    while (std::getline(inFile, line)) {
        if (line.empty()) continue;
        std::vector<std::string> fields = splitString(line, '|');
        if (fields.size() == 3) {
            tempList.push_back(Course(fields[0], fields[1], std::stoi(fields[2])));
        }
    }
    inFile.close();
    cm.setCourseList(tempList);
    return true;
}

bool FileStorage::savePeople(const StudentManager& sm, const std::string& filename) {
    std::ofstream outFile(filename);
    if (!outFile.is_open()) return false;

    for (const Person* p : sm.getPeopleList()) {
        const Student* s = dynamic_cast<const Student*>(p);
        if (s != nullptr) {
            outFile << "STUDENT|" << s->getId() << "|" << s->getName() << "|" << s->getDob() << "|"
                << s->getAddress().getAddress() << "|" << s->MSSV << "|" << s->major << "|" << s->GPA << "\n";
            continue;
        }

        const Teacher* t = dynamic_cast<const Teacher*>(p);
        if (t != nullptr) {
            outFile << "TEACHER|" << t->getId() << "|" << t->getName() << "|" << t->getDob() << "|"
                << t->getAddress().getAddress() << "|" << t->faculty << "\n";
        }
    }
    outFile.close();
    return true;
}

bool FileStorage::loadPeople(StudentManager& sm, const std::string& filename) {
    std::ifstream inFile(filename);
    if (!inFile.is_open()) return false;

    sm.clearAll();
    std::string line;

    while (std::getline(inFile, line)) {
        if (line.empty()) continue;
        std::vector<std::string> fields = splitString(line, '|');
        if (fields.size() < 6) continue;

        std::string type = fields[0];
        std::string id = fields[1];
        std::string name = fields[2];
        std::string dob = fields[3];

        std::vector<std::string> addrFields = splitString(fields[4], ',');
        std::string district = (addrFields.size() > 0) ? addrFields[0] : "";
        std::string city = (addrFields.size() > 1) ? addrFields[1] : "";
        if (!city.empty() && city[0] == ' ') city.erase(0, 1);
        Address addr(district, city);

        if (type == "STUDENT" && fields.size() == 8) {
            std::string mssv = fields[5];
            std::string major = fields[6];
            float gpa = std::stof(fields[7]);

            Person* s = new Student(id, name, dob, addr, mssv, major, gpa);
            sm.addPerson(s);
        }
        else if (type == "TEACHER" && fields.size() == 6) {
            std::string faculty = fields[5];

            Person* t = new Teacher(id, name, dob, addr, faculty);
            sm.addPerson(t);
        }
    }
    inFile.close();
    return true;
}