#include <iostream>
#include <random>
#include <sstream>

class Student {
private:
    std::string ID;
    std::string Fname;
    std::string Lname;
    int credits;
    int semesterLoad;
public:
    std::string makeID() {
        std::stringstream ss;
        for (int i = 0; i < 6; i++) {
            int temp = rand() % 10;
            ss << temp;
        }
        return ss.str();
    }
    explicit Student(std::string Fname, std::string Lname) {
        this->Fname = Fname;
        this->Lname = Lname;
        this->ID = makeID();
        this->credits = 0;
        this->semesterLoad = 0;
    }
    void addCredits(int n) {
        this->credits += n;
    }
    void resetCredits() {
        this->credits = 0;
    }
    int getCredits() {
        return credits;
    }
    std::string getID() {
        return this->ID;
    }
    std::string getName() {
        std::stringstream ss;
        ss << this->Fname << " " << this->Lname;
        return ss.str();
    }
    void changeFname() {
        std::string input;
        std::cout << "Enter in new First Name: \t";
        getline(std::cin, input);
        this->Fname = input;
    }
    void changeLname() {
        std::string input;
        std::cout << "Enter in new Last Name: \t";
        getline(std::cin, input);
        this->Lname = input;
    }
    void ChangeName() {
        changeFname();
        std::cout << "\n";
        changeLname();
    }
    void changeCurrent(int number) {
        this->semesterLoad = number;
    }

};

int main() {
    srand(time(nullptr));
    Student s("Kasper","Kaminski");
    std::cout << s.getID() << std::endl;
    std::cout << s.getCredits();



return 0;

}