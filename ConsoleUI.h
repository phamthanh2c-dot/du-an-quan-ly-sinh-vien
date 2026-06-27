#ifndef CONSOLEUI_H
#define CONSOLEUI_H

#include <string>
#include "StudentManager.h"
#include "CourseManager.h"

class ConsoleUI {
public:
    ConsoleUI();
    ~ConsoleUI();

    void showMenu() const;
    int inputInt();
    double inputScore();
    std::string inputString(const std::string& prompt) const;
    void run();

private:
    StudentManager studentManager;
    CourseManager courseManager;

    void loadData();
    void saveData();
    void addStudent();
    void addTeacher();
    void addCourse();
    void inputScoreForStudent();
    void displayAllData() const;
    void searchPerson() const;
};

#endif