#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <cctype>

struct QuizQuestion {
    int questionNumber;
    std::string questionText;
    std::vector<std::string> options;
    char correctAnswer;
};

void displayQuestion(const QuizQuestion& q, int index) {
    std::cout << "\nQuestion " << q.questionNumber << ": " << q.questionText << std::endl;
    char optionChar = 'A';
    for (const auto& option : q.options) {
        std::cout << optionChar++ << ". " << option << std::endl;
    }
    std::cout << "Your answer (A, B, C, or D): ";
}

int main() {
    std::vector<QuizQuestion> quiz = {
        {11, "Which of the following identifies the correct phases of the CPU machine cycle?",
            {"Load, decode, execute", "Fetch, load, execute", "Fetch, decode, execute", "Decode, fetch, execute"}, 'C'},
        {12, "Which of the following regarding EEPROM is TRUE?",
            {"It must be physically removed to be erased", "It can be erased electronically", "It cannot be reprogrammed", "It is faster than RAM"}, 'B'},
        {13, "Which I/O synchronization method allows the CPU to perform other tasks while waiting for I/O?",
            {"Programmed I/O", "Interrupt-driven I/O", "Direct Memory Access", "Synchronous I/O"}, 'B'},
        {14, "Which characteristic is typical of RISC architecture?",
            {"Complex instructions", "Simple instruction set", "Micro-programming overhead", "Variable-length instructions"}, 'B'},
        {15, "At which TCP/IP layer do we work with port numbers?",
            {"Application layer", "Transport layer", "Network layer", "Data-link layer"}, 'B'},
        {16, "At which TCP/IP layer do we work with email addresses?",
            {"Application layer", "Transport layer", "Network layer", "Data-link layer"}, 'A'},
        {17, "Which component is NOT typically part of an operating system's core?",
            {"Memory manager", "Process manager", "Database manager", "File manager"}, 'C'},
        {18, "What is the step-by-step solution to a problem called?",
            {"Program", "Algorithm", "Process", "Structure"}, 'B'},
        {19, "Which is NOT a valid scheduler used by the process manager?",
            {"Job scheduler", "Process scheduler", "File scheduler", "Thread scheduler"}, 'C'},
        {20, "Which utility is part of the UNIX system?",
            {"Email system", "Word processor", "Spreadsheet", "Game engine"}, 'A'},
        {21, "Binary search for target 38 in list: 2, 5, 8, 12, 16, 23, 38, 56, 72, 91. First iteration values?",
            {"1, 5, 10", "6, 8, 10", "1, 5, 9", "6, 7, 9"}, 'B'},
        {22, "Which list is NOT suitable for binary search?",
            {"10, 20, 30, 40, 50, 60", "5, 12, 18, 23, 29, 31, 39", "15, 22, 22, 22, 30, 45", "45, 32, 29, 18, 15, 10, 5"}, 'D'},
        {23, "Which is NOT a sorting algorithm?",
            {"Bubble sort", "Selection sort", "Binary sort", "Insertion sort"}, 'C'},
        {24, "Which statement about searching algorithms is TRUE?",
            {"Binary search works on unsorted lists", "Sequential search is faster for large lists", "Binary search requires sorted list", "Binary search starts at the end"}, 'C'},
        {25, "Which part of the translation process creates tokens?",
            {"Lexical analyser", "Syntax analyser", "Semantic analyser", "Code generator"}, 'A'},
        {26, "Polymorphism in OOP allows:",
            {"Defining multiple classes", "Inheritance between classes", "Multiple methods with same name but different functions", "Data hiding"}, 'C'},
        {27, "Which paradigm uses inheritance?",
            {"Procedural paradigm", "Object-oriented paradigm", "Functional paradigm", "Declarative paradigm"}, 'B'},
        {28, "In incremental software development:",
            {"Everything is developed at once", "Testing happens only at the end", "Software is developed in steps", "No prototyping is done"}, 'C'},
        {29, "Which is a black-box testing method?",
            {"Boundary value testing", "Path testing", "Code coverage testing", "Control structure testing"}, 'A'},
        {30, "Documentation that shows how to use the software is called:",
            {"System documentation", "Technical documentation", "User documentation", "Code documentation"}, 'C'},
        {31, "Which is TRUE about arrays?",
            {"Elements can be of different types", "Elements are referenced by index", "Same as records", "Size can change dynamically"}, 'B'},
        {32, "Which is TRUE about records?",
            {"All elements must be same type", "Elements are called indexes", "Collection of possibly different types", "Same as arrays"}, 'C'},
        {33, "In a linked list search, if target is not found:",
            {"cur pointer points to last node", "cur pointer becomes null", "pre pointer points to target", "Both pointers become null"}, 'B'},
        {34, "The first step in traversing a linked list is:",
            {"Check if list is empty", "Create walking pointer to first node", "Count all nodes", "Sort the list"}, 'B'},
        {35, "In which file type are records accessed one after another?",
            {"Random file", "Sequential file", "Indexed file", "Hashed file"}, 'B'},
        {36, "Which is an advantage of databases?",
            {"Data redundancy", "Data inconsistency", "Data integrity", "Data isolation"}, 'C'},
        {37, "A DBMS consists of:",
            {"Only software", "Software and hardware", "Software, hardware, and data", "Software, hardware, data, users, procedures"}, 'D'},
        {38, "Which database model uses tables?",
            {"Hierarchical model", "Network model", "Relational model", "Object-oriented model"}, 'C'},
        {39, "The union operation requires:",
            {"Different attributes", "Same attributes", "No common attributes", "Different relation names"}, 'B'},
        {40, "Which is NOT a collision resolution method in hashing?",
            {"Open addressing", "Chaining", "Bucket hashing", "Sequential addressing"}, 'D'}
    };

    int score = 0;
    std::vector<char> userAnswers;
    std::vector<bool> correctTracker;

    std::cout << "--- MCQ Quiz: Systems, Programming, and Databases ---" << std::endl;

    for (int i = 0; i < quiz.size(); ++i) {
        displayQuestion(quiz[i], i);
        char userAnswer;
        std::cin >> userAnswer;
        userAnswer = toupper(userAnswer);
        while ((userAnswer < 'A' || userAnswer > 'D') && std::cin.good()) {
            std::cout << "Invalid input. Please enter A, B, C, or D: ";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin >> userAnswer;
            userAnswer = toupper(userAnswer);
        }
        if (!std::cin) {
            std::cerr << "Error reading input. Exiting." << std::endl;
            return 1;
        }

        userAnswers.push_back(userAnswer);
        correctTracker.push_back(userAnswer == quiz[i].correctAnswer);
        if (correctTracker.back()) score++;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "\n--- Quiz Finished ---" << std::endl;
    std::cout << "Your final score: " << score << " out of " << quiz.size() << std::endl;

    std::cout << "\n--- Answer Review ---" << std::endl;
    for (int i = 0; i < quiz.size(); ++i) {
        std::cout << "\nQuestion " << quiz[i].questionNumber << ": " << quiz[i].questionText << std::endl;
        std::cout << "Your answer: " << userAnswers[i];
        if (correctTracker[i]) {
            std::cout << " (Correct)" << std::endl;
        }
        else {
            std::cout << " (Incorrect - Correct Answer: " << quiz[i].correctAnswer << ")" << std::endl;
            int correctIndex = quiz[i].correctAnswer - 'A';
            std::cout << "   Correct Option Text: " << quiz[i].options[correctIndex] << std::endl;
        }
        std::cout << "---------------------" << std::endl;
    }

    return 0;
}