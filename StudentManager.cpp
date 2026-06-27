#include "StudentManager.h"
#include <iostream>

StudentManager::~StudentManager() {
    clearAll();
}

void StudentManager::clearAll() {
    for (Person* p : peopleList) {
        delete p; // Giải phóng vùng nhớ heap của Student/Teacher
    }
    peopleList.clear();
}

void StudentManager::addPerson(Person* person) {
    if (person == nullptr) return;

    // Kiểm tra trùng ID
    if (findPerson(person->getId()) != nullptr) {
        std::cout << "[error] ID " << person->getId() << " đã tồn tại trong hệ thống!\n";
        delete person; // Xóa con trỏ rác truyền vào để tránh leak
        return;
    }
    peopleList.push_back(person);
    std::cout << "[Success] Đã thêm thành viên mới vào hệ thống.\n";
}

bool StudentManager::removePerson(const std::string& id) {
    for (auto it = peopleList.begin(); it != peopleList.end(); ++it) {
        if ((*it)->getId() == id) {
            delete* it; // Giải phóng bộ nhớ trước
            peopleList.erase(it); // Xóa khỏi vector
            std::cout << "[Success] Đã xóa thành viên có ID: " << id << "\n";
            return true;
        }
    }
    std::cout << "[error] Không tìm thấy thành viên có ID: " << id << "\n";
    return false;
}

Person* StudentManager::findPerson(const std::string& id) const {
    for (Person* p : peopleList) {
        if (p->getId() == id) {
            return p;
        }
    }
    return nullptr;
}

void StudentManager::displayAll() const {
    if (peopleList.empty()) {
        std::cout << "Hệ thống chưa có dữ liệu sinh viên hoặc giáo viên!\n";
        return;
    }

    std::cout << "\n================ DANH SÁCH THÀNH VIÊN ================\n";
    for (const Person* p : peopleList) {
        // Gọi hàm ảo thuần túy: Cơ chế Đa hình sẽ tự chọn đúng hàm 
        // displayInfo() của lớp Student hoặc Teacher để chạy.
        p->displayInfo();
        std::cout << "----------------------------------------------------\n";
    }
}

const std::vector<Person*>& StudentManager::getPeopleList() const {
    return peopleList;
}