#include <array>
#include <string>
#include <vector>
#include <cmath> 

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores
    std::vector<int>rounded_scores = {};

    for(int i = 0; i < student_scores.size(); i++) {
        rounded_scores.emplace_back(static_cast<int>(student_scores[i]));
    }
    return rounded_scores;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    int failedStudents = 0;

    for (int i = 0; i < student_scores.size(); i++) {
        if (student_scores[i] <= 40) {
            failedStudents += 1;
        }
    }
    return failedStudents;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    // TODO: Implement letter_grades
    std::array<int, 4> letterGrades {0, 0, 0, 0};
    int average = highest_score - 40; 
    average = average / 4;

    letterGrades[0] = 41;
    letterGrades[1] = 41 + static_cast<int>(average);
    letterGrades[2] = letterGrades[1] + static_cast<int>(average);
    letterGrades[3] = letterGrades[2] + static_cast<int>(average);
    
    return letterGrades;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {

    std::vector<std::string> studentRanking = {}; 

    for (int i = 0; i < student_scores.size(); i++) {
        studentRanking.emplace_back(std::to_string(i + 1) + ". " + student_names[i] + ": " + std::to_string(student_scores[i]));
        }
        
    return studentRanking;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {

    
    for (int i = 0; i < student_scores.size(); i++) {
        if (student_scores[i] == 100) {
            return student_names[i];
        }
    }
    return "";
}
