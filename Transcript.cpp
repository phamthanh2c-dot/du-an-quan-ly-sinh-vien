#include "Transcript.h"
#include "Course.h" // <-- SỬA LỖI: Thêm include này để gọi được các hàm của Course
#include <iostream>
#include <iomanip>

Transcript::Transcript() : course(), midtermScore(0.0f), finalScore(0.0f) {}

// TỐI ƯU: Sử dụng const Course& và Member Initializer List kèm toán tử 3 ngôi
Transcript::Transcript(const Course& c, float midterm, float finalS) 
    : course(c),
      midtermScore((midterm >= 0.0f && midterm <= 10.0f) ? midterm : 0.0f),
      finalScore((finalS >= 0.0f && finalS <= 10.0f) ? finalS : 0.0f) {}

// Getters
Course Transcript::getCourse() const { return course; }
float Transcript::getMidtermScore() const { return midtermScore; }
float Transcript::getFinalScore() const { return finalScore; }

// Tinh diem trung binh (Giua ky he so 0.3, Cuoi ky he so 0.7)
float Transcript::getAverageScore() const {
    return (midtermScore * 0.3f) + (finalScore * 0.7f);
}

// Setters - TỐI ƯU: Sử dụng const Course&
void Transcript::setCourse(const Course& c) { course = c; }

bool Transcript::setMidtermScore(float midterm) {
    if (midterm >= 0.0f && midterm <= 10.0f) {
        midtermScore = midterm;
        return true;
    }
    std::cout << "[Loi] Diem giua ky phai nam trong khoang tu 0.0 den 10.0!\n";
    return false;
}

bool Transcript::setFinalScore(float finalS) {
    if (finalS >= 0.0f && finalS <= 10.0f) {
        finalScore = finalS;
        return true;
    }
    std::cout << "[Loi] Diem cuoi ky phai nam trong khoang tu 0.0 den 10.0!\n";
    return false;
}

// Hien thi thong tin diem
void Transcript::displayTranscript() const {
    std::cout << std::left << std::setw(12) << course.getCourseId()
              << std::setw(25) << course.getCourseName()
              << std::setw(10) << course.getCredits()
              << std::setw(10) << std::fixed << std::setprecision(1) << midtermScore
              << std::setw(10) << finalScore
              << std::setw(10) << getAverageScore() << "\n";
}