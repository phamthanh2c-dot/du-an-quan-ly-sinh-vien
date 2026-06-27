#include "ConsoleUI.h"
#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    // Lệnh ép Console Windows hiển thị bảng mã UTF-8 (bỏ qua dòng thông báo hệ thống)
    system("chcp 65001 > nul");

  
    cout << "        KHOI DONG HE THONG QUAN LY OOP\n";
    

    // Khởi tạo đối tượng giao diện điều khiển
    ConsoleUI app;

    // Kích hoạt hệ thống chạy vòng lặp Menu
    app.run();

    return 0;
}