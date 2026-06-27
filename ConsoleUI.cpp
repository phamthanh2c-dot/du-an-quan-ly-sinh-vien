#include "ConsoleUI.h"
#include "FileStorage.h"
#include "Student.h"
#include "Teacher.h"
#include "Transcript.h"
#include <iostream>
#include <limits>

ConsoleUI::ConsoleUI() {
    loadData();
}

ConsoleUI::~ConsoleUI() {
    saveData();
}

void ConsoleUI::showMenu() const {
    std::cout << "\n===== MENU =====\n";
    std::cout << "1. Them sinh vien\n";
    std::cout << "2. Them giang vien\n";
    std::cout << "3. Them mon hoc\n";
    std::cout << "4. Nhap diem\n";
    std::cout << "5. In danh sach\n";
    std::cout << "6. Tim kiem\n";
    std::cout << "0. Thoat\n";
}

int ConsoleUI::inputInt() {
    int x;
    while (!(std::cin >> x)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Nhap sai! Vui long nhap lai: ";
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return x;
}

double ConsoleUI::inputScore() {
    double score;
    do {
        std::cin >> score;
        if (score < 0 || score > 10) {
            std::cout << "Diem phai tu 0 den 10. Nhap lai: ";
        }
    } while (score < 0 || score > 10);
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return score;
}

std::string ConsoleUI::inputString(const std::string& prompt) const {
    std::string value;
    std::cout << prompt;
    std::getline(std::cin, value);
    return value;
}

void ConsoleUI::loadData() {
    FileStorage::loadCourses(courseManager, "courses.txt");
    FileStorage::loadPeople(studentManager, "people.txt");
}

void ConsoleUI::saveData() {
    FileStorage::saveCourses(courseManager, "courses.txt");
    FileStorage::savePeople(studentManager, "people.txt");
}

void ConsoleUI::addStudent() {
    std::cout << "\n--- Them sinh vien ---\n";
    Student* student = new Student();
    student->input();
    studentManager.addPerson(student);
}

void ConsoleUI::addTeacher() {
    std::cout << "\n--- Them giang vien ---\n";
    Teacher* teacher = new Teacher();
    teacher->input();
    studentManager.addPerson(teacher);
}

void ConsoleUI::addCourse() {
    std::cout << "\n--- Them mon hoc ---\n";
    std::string id = inputString("Nhap ma mon hoc: ");
    std::string name = inputString("Nhap ten mon hoc: ");
    std::cout << "Nhap so tin chi: ";
    int credits = inputInt();
    courseManager.addCourse(Course(id, name, credits));
}

void ConsoleUI::inputScoreForStudent() {
    std::cout << "\n--- Nhap diem cho sinh vien ---\n";
    std::string id = inputString("Nhap ID sinh vien: ");
    Person* person = studentManager.findPerson(id);
    if (person == nullptr) {
        std::cout << "Khong tim thay sinh vien co ID: " << id << "\n";
        return;
    }

    Student* student = dynamic_cast<Student*>(person);
    if (student == nullptr) {
        std::cout << "ID khong phai la sinh vien: " << id << "\n";
        return;
    }

    std::string courseId = inputString("Nhap ma mon hoc: ");
    Course* course = courseManager.findCourse(courseId);
    if (course == nullptr) {
        std::cout << "Khong tim thay ma mon hoc: " << courseId << "\n";
        return;
    }

    std::cout << "Nhap diem giua ky: ";
    double midterm = inputScore();
    std::cout << "Nhap diem cuoi ky: ";
    double finalScore = inputScore();

    Transcript transcript(*course, static_cast<float>(midterm), static_cast<float>(finalScore));
    std::cout << "\nDiem trung binh: " << transcript.getAverageScore() << "\n";
}

void ConsoleUI::displayAllData() const {
    std::cout << "\n--- Danh sach ton tai ---\n";
    courseManager.displayAllCourses();
    studentManager.displayAll();
}

void ConsoleUI::searchPerson() const {
    std::cout << "\n--- Tim kiem thanh vien ---\n";
    std::string id = inputString("Nhap ID can tim: ");
    Person* person = studentManager.findPerson(id);
    if (person == nullptr) {
        std::cout << "Khong tim thay thanh vien co ID: " << id << "\n";
        return;
    }
    person->displayInfo();
}

void ConsoleUI::run() {
    int choice;

    do {
        showMenu();
        std::cout << "Nhap lua chon: ";
        choice = inputInt();

        switch (choice) {
        case 1:
            addStudent();
            break;
        case 2:
            addTeacher();
            break;
        case 3:
            addCourse();
            break;
        case 4:
            inputScoreForStudent();
            break;
        case 5:
            displayAllData();
            break;
        case 6:
            searchPerson();
            break;
        case 0:
            std::cout << "Thoat chuong trinh\n";
            break;
        default:
            std::cout << "Lua chon khong hop le!\n";
        }

    } while (choice != 0);
}
