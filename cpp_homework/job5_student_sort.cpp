#include <algorithm>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Student {
    int num;
    string name;
    char sex;
    int age;
    double grade;
};

vector<Student> inputStudents() {
    // 按题目给出的表格初始化数据
    return {
        {101, "Zhang", 'M', 19, 96.5},
        {102, "Wang", 'F', 18, 92.4},
        {103, "Zhao", 'M', 19, 85.7},
        {104, "Li", 'M', 20, 96.3},
        {105, "Gao", 'M', 19, 90.2},
        {106, "Lin", 'M', 18, 91.5},
        {107, "Ma", 'F', 17, 98.7},
        {108, "Zhen", 'M', 21, 90.1},
        {109, "Xu", 'M', 19, 89.8},
        {110, "Mao", 'F', 18, 94.9},
        {111, "Jiang", 'M', 17, 98.0},
        {112, "Huang", 'M', 18, 89.0},
    };
}

void sortByGrade(vector<Student>& students) {
    sort(students.begin(), students.end(),
         [](const Student& a, const Student& b) { return a.grade < b.grade; });
}

void outputStudents(const vector<Student>& students) {
    cout << left << setw(8) << "num" << setw(10) << "name" << setw(6) << "sex"
         << setw(6) << "age" << "grade\n";

    cout << fixed << setprecision(1);
    for (const auto& s : students) {
        cout << left << setw(8) << s.num << setw(10) << s.name << setw(6) << s.sex
             << setw(6) << s.age << s.grade << '\n';
    }
}

int main() {
    vector<Student> students = inputStudents();
    sortByGrade(students);
    outputStudents(students);
    return 0;
}
