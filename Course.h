#ifndef COURSE_H
#define COURSE_H

#include <string>

class Course {
private:
    std::string courseId;
    std::string courseName;
    int credits;

public:
    // Constructor m?c ??nh và constructor ??y ?? tham s?
    Course();
    Course(std::string id, std::string name, int cred);

    // Getters
    std::string getCourseId() const;
    std::string getCourseName() const;
    int getCredits() const;

    // Setters
    void setCourseId(std::string id);
    void setCourseName(std::string name);
    void setCredits(int cred);
};

#endif
#pragma once
