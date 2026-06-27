#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include "Person.h"
#include <vector>
#include <string>

class StudentManager {
private:
    std::vector<Person*> peopleList; // Chứa chung cả Student* và Teacher* nhờ Đa hình

public:
    ~StudentManager(); // Hàm hủy để giải phóng bộ nhớ con trỏ

    // Các hàm chức năng CRUD
    void addPerson(Person* person);
    bool removePerson(const std::string& id);
    Person* findPerson(const std::string& id) const;

    // Hiển thị danh sách
    void displayAll() const;

    // Lấy danh sách để ghi file
    const std::vector<Person*>& getPeopleList() const;
    void clearAll(); // Xóa sạch danh sách cũ để nạp dữ liệu mới từ file
};

#endif