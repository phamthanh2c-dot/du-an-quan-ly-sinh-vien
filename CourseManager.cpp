#include "CourseManager.h"
#include <iostream>
#include <iomanip>

void CourseManager::addCourse(const Course& course) {
    // Kiểm tra trùng mã môn học trước khi thêm
    if (findCourse(course.getCourseId()) != nullptr) {
        std::cout << "[error] Mã môn học " << course.getCourseId() << " đã tồn tại!\n";
        return;
    }
    courseList.push_back(course);
    std::cout << "[Success] Đã thêm môn học: " << course.getCourseName() << "\n";
}

bool CourseManager::removeCourse(const std::string& courseId) {
    for (auto it = courseList.begin(); it != courseList.end(); ++it) {
        if (it->getCourseId() == courseId) {
            courseList.erase(it);
            std::cout << "[Success] Đã xóa môn học có mã: " << courseId << "\n";
            return true;
        }
    }
    std::cout << "[error] Không tìm thấy mã môn học: " << courseId << "\n";
    return false;
}

bool CourseManager::updateCourse(const std::string& courseId, const std::string& newName, int newCredits) {
    Course* course = findCourse(courseId);
    if (course != nullptr) {
        course->setCourseName(newName);
        course->setCredits(newCredits);
        std::cout << "[Success] Đã cập nhật thông tin môn học: " << courseId << "\n";
        return true;
    }
    std::cout << "[error] Không tìm thấy môn học để cập nhật!\n";
    return false;
}

Course* CourseManager::findCourse(const std::string& courseId) {
    for (auto& course : courseList) {
        if (course.getCourseId() == courseId) {
            return &course; // Trả về con trỏ đến môn học tìm thấy
        }
    }
    return nullptr;
}

void CourseManager::displayAllCourses() const {
    if (courseList.empty()) {
        std::cout << "Danh sách môn học trống!\n";
        return;
    }
    std::cout << "\n================ DANH SÁCH MÔN HỌC ================\n";
    std::cout << std::left << std::setw(15) << "Mã Môn" << std::setw(30) << "Tên Môn Học" << std::setw(10) << "Số Tín Chỉ" << "\n";
    std::cout << "---------------------------------------------------\n";
    for (const auto& course : courseList) {
        std::cout << std::left << std::setw(15) << course.getCourseId()
            << std::setw(30) << course.getCourseName()
            << std::setw(10) << course.getCredits() << "\n";
    }
}

const std::vector<Course>& CourseManager::getCourseList() const {
    return courseList;
}

void CourseManager::setCourseList(const std::vector<Course>& newList) {
    this->courseList = newList;
}