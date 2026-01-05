#include <iostream>
#include <vector>

using namespace std;

class Employee {
    protected:
        string name;
        int salary;
    public:
        Employee (string name, int salary) : name(name), salary(salary){}

        virtual int calcSalary(){
            return salary;
        }
        virtual string role() {
            return 0;
        }
};
class Coach : public Employee {
    private:
        int experience;
    public:
        Coach (string name, int salary, int experience)
        : Employee (name, salary)
        {
            this->experience = experience;
        }
        int calcSalary() override {
            return (salary*(100+experience))/100;
        }
};
class Chairman : public Employee {
    private:
        int rank;
    public:
        Chairman (string name, int salary, int rank)
        : Employee (name, salary)
        {
            this->rank = rank;
        }
        int calcSalary() override {
            return (salary*(100+(50-rank*10)))/100;
        }
};
class Player : public Employee {
    private:
        int age;
    public:
        Player (string name, int salary, int age)
        : Employee (name, salary)
        {
            this->age = age;
        }
        int calcSalary() override {
            if (age <= 30) {
                return (salary*(100+(30-age)*10))/100;
            }
            else {
                return (salary*(100-(age-30)*5))/100;
            }
        }
};
class Staff : public Employee {
    public:
    int workingHours;
        Staff (string name, int salary, int workingHours)
        : Employee (name, salary)
        {
            this->workingHours = workingHours;
        }
        int calcSalary() override {
            return salary*workingHours*52;
        }
};

int main(){
    vector<Employee*> employee;

    employee.push_back(new Coach("Ali", 1000, 20));
    employee.push_back(new Chairman("Erfan", 1000, 3));
    employee.push_back(new Player("Amir", 2000, 28));
    employee.push_back(new Staff("Kia", 5, 5));
    
    for (Employee* e : employee){
        cout << e->calcSalary() << endl;
    }

    return 0;
}