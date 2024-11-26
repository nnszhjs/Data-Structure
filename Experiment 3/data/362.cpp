#include<iostream>
#include<string>
using namespace std;

class Date {
    int year;
    int month;
    int day;
public:
    Date(int y, int m, int d): year(y), month(m), day(d) { }
    void display() { cout<<year << '-' << month << '-' << day << endl; }
    void setDate(int y, int m, int d) {
        year = y;
        month = m;
        day = d;
    }
};

class Person {
    int id;
    string name;
    char gender;
    Date birthday;
public:
    static int count;
    int tmp=id;
    Person(int _id,string _name,char _gender,int y,int m,int d);
    Person(const Person&p):birthday(p.birthday){count++;}
    ~Person(){count--;}
    static void showCount();
    void display();
    int show_id(){return this->id;}

};
int Person::count=0;
Person::Person(int _id,string _name,char _gender,int y,int m,int d):id(_id),name(_name),gender(_gender),birthday(Date(y,m,d))
{
    count++;
}
void Person::showCount()
{
    cout<<"Number of persons in total: ";
   cout<<count<<" ";
   cout<<endl;
}
void Person::display()
{
    cout<<id<<" "<<name<<" "<<gender<<" ";
    birthday.display();
    
}
int findPerson(Person **p,int num, int id)
{
    for(int i=0;i<num;i++)
    {
        if(p[i]->show_id()==id)
        {
            return i;
        }
    }
    return -1;
}






int main() {
    int numOfPersons;
    cin>>numOfPersons;
    Person **pp = new Person* [numOfPersons];
    for (int i=0; i<numOfPersons; i++) {
        int id;
        string name;
        char gender;
        int year, month, day;
        cin>>id>>name>>gender>>year>>month>>day;
        pp[i] = new Person(id, name, gender, year, month, day);
    }
    int id;
    cin>>id;
    int index = findPerson(pp, numOfPersons, id);
    Person::showCount();
    if (index<0) {
        cout<<"Not found."<<endl;
    } else {
        pp[index]->display();
    }

    for (int i=0; i<numOfPersons; i++) {
        delete pp[i];  //!Attention!
    }
    delete [] pp;
    Person::showCount();
    return 0;
}