#ifndef COURSEMANAGER_H
#define COURSEMANAGER_H

#include "Course.h"
#include <vector>
#include <string>

class CourseManager {
private:
    std::vector<Course> courseList;

public:
    // Các hàm chức năng CRUD
    void addCourse(const Course& course);
    bool removeCourse(const std::string& courseId);
    bool updateCourse(const std::string& courseId, const std::string& newName, int newCredits);
    Course* findCourse(const std::string& courseId);

    // Hiển thị danh sách
    void displayAllCourses() const;

    // Lấy toàn bộ danh sách (Dùng cho FileStorage)
    const std::vector<Course>& getCourseList() const;
    void setCourseList(const std::vector<Course>& newList);
};

#endif