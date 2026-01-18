
#include <string>
#include <iostream>
using namespace std;

// Klasse Student
class Student{

private:

    string _name;
    string _firstname;

public:
    Student(string name, string firstname);
    string get_name();
    string get_firstname();
    void print(bool newLine);
    void print();
    ~Student();

};


    Student :: Student(string name, string firstname){
    _firstname = firstname;
    _name = name;
    cout << "Parametrisierter Konstruktor Student: " << _firstname << " " << _name << endl;
    }

    string Student ::get_name(){
        return _name;
    }
    string Student ::get_firstname(){
        return _firstname;
    }
    void Student ::print(bool newLine){
        if (newLine){
            cout << "print() mit Parameter; Student: "<< _firstname << " " << _name << endl;
        }else{
            cout << "print() mit Parameter; Student: "<< _firstname << " " << _name;
        }
    }
    void Student ::print(){
    cout<<"print() ohne Parameter; Student: "<< _firstname << " " << _name <<endl;
}

    Student::~Student(){
        cout << "Destruktor Student: "<<_firstname << " " << _name <<endl;
    }


// Klasse Employee
class Employee {
private:

    string _name;
    string _firstname;

public:
    Employee()
    : Employee("Mustermann", "Erika"){
        cout << "Standardkonstruktor Employee: " << _firstname << " " << _name<<endl;
    }


    Employee(string name, string firstname)
            : _name{name},
            _firstname{firstname}
             {
    cout << "Parametrisierter Konstruktor Employee: " << _firstname << " " << _name<< endl;
    }

    Employee(Student& newStudent){
        _name = newStudent.get_name();
        _firstname = newStudent.get_firstname();
        cout<< "Konvertierungskonstruktor Employee: " << _firstname << " " << _name <<endl;
    }

    void print(bool newLine){
        if (newLine){
            cout << "print() mit Parameter; Mitarbeiter: "<< _firstname << " " << _name << endl;
        }else{
            cout << "print() mit Parameter; Mitarbeiter: "<< _firstname << " " << _name;
        }
    }
    void print(){
        cout<<"print() ohne Parameter; Mitarbeiter: "<< _firstname << " " << _name <<endl;
    }

    ~Employee(){
        cout << "Destruktor Employee: "<<_firstname << " " << _name <<endl;
    }
};




int main(int argc, char *argv[])
{
    Student stud_mustermann = Student("Mustermann", "Max");
    Employee empl_mustermann = Employee(stud_mustermann);
    Employee mit_default = Employee();
    stud_mustermann.print();
    stud_mustermann.print(true);
    empl_mustermann.print();
    mit_default.print();
    Student *p_stud_mustermann = nullptr;
    cout << "Block wird betreten" << endl;
    {
        p_stud_mustermann = new Student("Mustermann", "Markus");
        p_stud_mustermann->print(true);
    }
    cout << "Block wurde verlassen" << endl;
    delete p_stud_mustermann;
    return 0;
}

