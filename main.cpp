#include <iostream>
#include <algorithm>
#include <cctype>
#include <vector>

// Converting Letter grade to points based off of UVM point grade system
double gradetoPoint(std::string letter) {
    if (letter == "A+" || letter == "A") return 4.00;
    if (letter == "A-") return 3.67;
    if (letter == "B+") return 3.33;
    if (letter == "B") return 3.00;
    if (letter == "B-") return 2.67;
    if (letter == "C+") return 2.33;
    if (letter == "C") return 2.00;
    if (letter == "C-") return 1.67;
    if (letter == "D+") return 1.33;
    if (letter == "D") return 1.00;
    if (letter == "D-") return 0.67;
    if (letter == "F") return 0.00;
    return 0;
}

// Checks to make sure the letter is within the letter grades based off of UVM
std::string checkLetter(const std::vector<std::string>& validList){
    std::string letter;
    bool valid = false;
    do {
        std::cout << "Enter a letter grade: ";
        std::cin >> letter;
        std::transform(letter.begin(), letter.end(), letter.begin(), ::toupper);
        valid = false;
        for(const auto& g : validList){
            if(letter == g){
                valid = true;
                break;
            }
        }
        if (!valid) {
            std::cout << "Invalid input! Please enter grade letters only (A+ to F).\n";
        }
    } while (!valid);
    return letter;
}

// List of valid grade letters
std::vector<std::string> validList = {
        "A+", "A", "A-", "B+", "B", "B-", "C+", "C", "C-", "D+", "D", "D-", "F"
};

int main() {
    int totalClasses = 0;
    double CGPA = 0.00;
    double totalGradePoints = 0;
    double totalCredits = 0;
    int credits = 0;
    std::string letter;

    std::cout << "How many courses do you want to enter?";
    std::cin >> totalClasses;

    for(int i = 0; i < totalClasses; i++){
        std::cout << "How many credits for course " << i + 1 << ": ";
        std::cin >> credits;
        letter = checkLetter(validList);
        totalGradePoints += gradetoPoint(letter) * credits;
        totalCredits += credits;
    }
    CGPA = totalGradePoints / totalCredits;
    std::cout << "Your CGPA is: " << CGPA;

    return 0;
}
