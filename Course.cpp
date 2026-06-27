#include "Course.h"

Course::Course() : courseId(""), courseName(""), credits(0) {}

Course::Course(std::string id, std::string name, int cred)
    : courseId(id), courseName(name) {
    // Ch?n s? tín ch? h?p l? (ph?i l?n h?n 0)
    if (cred > 0) {
        credits = cred;
    }
    else {
        credits = 1; // Giá tr? m?c ??nh n?u nh?p l?i
    }
}

std::string Course::getCourseId() const { return courseId; }
std::string Course::getCourseName() const { return courseName; }
int Course::getCredits() const { return credits; }

void Course::setCourseId(std::string id) { courseId = id; }
void Course::setCourseName(std::string name) { courseName = name; }
void Course::setCredits(int cred) {
    if (cred > 0) {
        credits = cred;
    }
}
