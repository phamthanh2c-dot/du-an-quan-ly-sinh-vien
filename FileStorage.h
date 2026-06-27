#ifndef FILESTORAGE_H
#define FILESTORAGE_H

#include "StudentManager.h"
#include "CourseManager.h"
#include <string>

class FileStorage {
private:
    // Hàm bổ trợ để cắt chuỗi khi đọc dữ liệu từ file văn bản
    static std::vector<std::string> splitString(const std::string& str, char delimiter);

public:
    // Hàm lưu dữ liệu
    static bool saveCourses(const CourseManager& cm, const std::string& filename);
    static bool savePeople(const StudentManager& sm, const std::string& filename);

    // Hàm đọc dữ liệu
    static bool loadCourses(CourseManager& cm, const std::string& filename);
    static bool loadPeople(StudentManager& sm, const std::string& filename);
};

#endif