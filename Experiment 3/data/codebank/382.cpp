#include <cstdio>
#include <cstdlib>
#include <iostream>
using namespace std;

const double RATIO = 0.01;
const double SALARY_PER_YEAR = 35;
const double BASE_SALARY = 1000;

//____qcodep____
class Worker
{
private:
    int workAge1;
    double salaryPerHour1;
    int workHour1;

public:
    Worker(int w) : workAge1(w) {}
    void setSalaryPerHour(double s) { salaryPerHour1 = s; }
    void setWorkHour(int work) { workHour1 = work; }
    double getPayPerMonth()
    {
        double ans;
        ans = salaryPerHour1 * workHour1 + SALARY_PER_YEAR * workAge1;
        return ans;
    }
};
class SalesPerson
{
private:
    int workAge2;
    double salaryPerHour2;
    int workHour2;
    double salesAmount;

public:
    SalesPerson(int w):workAge2(w) {}
    void setSalaryPerHour(double s) { salaryPerHour2 = s; }
    void setWorkHour(int work) { workHour2 = work; }
    void setSalesAmount(int sa) { salesAmount = sa; }
    double getPayPerMonth()
    {
        double ans;
        ans = salaryPerHour2 * workHour2 + SALARY_PER_YEAR * workAge2 + salesAmount * RATIO;
        return ans;
    }
};
class Manager
{
private:
    int workAge3;
public:
    Manager(int w):workAge3(w) {}
    double getPayPerMonth()
    {
        double ans;
        ans = BASE_SALARY+SALARY_PER_YEAR * workAge3;
        return ans;
    }
};

int main()
{
    // Person* per = 0;
    int workAge1, workAge2, workAge3;
    double salaryPerHour1, salaryPerHour2;
    int workHour1, workHour2;
    double salesAmount;

    cin >> workAge1 >> workAge2 >> workAge3;
    cin >> salaryPerHour1 >> salaryPerHour2;
    cin >> workHour1 >> workHour2;
    cin >> salesAmount;

    Worker *p = new Worker(workAge1);
    p->setSalaryPerHour(salaryPerHour1);
    p->setWorkHour(workHour1);
    cout << p->getPayPerMonth() << endl;
    delete p;

    SalesPerson *sp = new SalesPerson(workAge2);
    sp->setSalaryPerHour(salaryPerHour2);
    sp->setWorkHour(workHour2);
    sp->setSalesAmount(salesAmount);
    cout << sp->getPayPerMonth() << endl;
    delete sp;

    Manager *mgr = new Manager(workAge3);
    cout << mgr->getPayPerMonth() << endl;
    delete mgr;
    return 0;
}