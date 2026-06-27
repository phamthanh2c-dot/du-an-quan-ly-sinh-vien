#ifndef TRANSCRIPT_H
#define TRANSCRIPT_H

#include "Course.h"

class Transcript {
private:
    Course course;
    float midtermScore;
    float finalScore;

public:
    Transcript();
    
    // 1. SỬA TẠI ĐÂY: Thay "Course c" thành "const Course& c"
    Transcript(const Course& c, float midterm, float finalS); 

    Course getCourse() const;
    float getMidtermScore() const;
    float getFinalScore() const;
    float getAverageScore() const;

    // 2. SỬA TẠI ĐÂY: Thay "Course c" thành "const Course& c"
    void setCourse(const Course& c); 

    bool setMidtermScore(float midterm);
    bool setFinalScore(float finalS);
    void displayTranscript() const;
};

#endif