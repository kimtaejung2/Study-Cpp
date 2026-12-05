#include <iostream>
#include <string>

using namespace std;

class Animal {};

class Dog : public Animal {};

void quiz_42();

class Base {
   public:
    void show() { cout << "Base"; }
};

class Derived : public Base {};

void quiz_43() {
    Derived d;
    d.show();
}

class Parent {
   public:
    Parent(int value) { cout << value; }
};

class Child : public Parent {
   public:
    Child(int value) : Parent{value} { cout << "Child"; }
};

void quiz_44() {
    Child c(10);
}

class Member {
    string name;
    int totalP;

   public:
    Member(string name, int totalP) : name{name}, totalP{totalP} {}
    string getName() {
        return name;
    }
    int getTotalP() {
        return totalP;
    }
};

class NormalMember : public Member {
   public:
    NormalMember(string name, int totalP) : Member(name, totalP) {}
    int getPoint() {
        return getTotalP() * 0.01;
    }
};

class VIPMember : public Member {
   public:
    VIPMember(string name, int totalP) : Member(name, totalP) {}
    int getPoint() {
        return getTotalP() * 0.05;
    }
};

void quiz_45() {
    NormalMember m1("Kim", 200000);
    VIPMember m2("Lee", 200000);
    cout << m1.getName() << " " << m1.getPoint() << endl;
    cout << m2.getName() << " " << m2.getPoint() << endl;
}

class User {
    string name;

   public:
    User(string name) : name{name} {}
    void printName() {
        cout << name << endl;
    }
};

class Student : public User {
    int stN;

   public:
    Student(string name, int stN) : User{name}, stN{stN} {}
};

class Employee : public User {
    int eN;

   public:
    Employee(string name, int eN) : User{name}, eN{eN} {}
};

void printUser(User* p) {
    p->printName();
}

void quiz_46() {
    Student student("Kim", 20260001);
    Employee employee("Lee", 1001);

    printUser(&student);
    printUser(&employee);
}

class Package {
   private:
    string name;

   protected:
    int fee;

   public:
    Package(string name, int fee) : name{name}, fee{fee} {}
    string getName() {
        return name;
    }
};

class FragilePackage : public Package {
    int extraFee;

   public:
    FragilePackage(string name, int fee, int extraFee) : Package{name, fee}, extraFee{extraFee} {}
    int getTotalFee() {
        return fee + extraFee;
    }
};

void quiz_47() {
    FragilePackage p("Monitor", 3000, 2000);
    cout << p.getName() << " " << p.getTotalFee();
}

class Product {
    string product;

   public:
    Product(string product) : product{product} {}
    string getProduct() {
        return product;
    }
};

class ElectronicProduct : public Product {
    int power;

   public:
    ElectronicProduct(string product, int power) : Product{product}, power{power} {}
    int getPower() {
        return power;
    }
};

class Laptop : public ElectronicProduct {
    int capacity;

   public:
    Laptop(string product, int power, int capacity) : ElectronicProduct{product, power}, capacity{capacity} {}
    void print() {
        cout << getProduct() << " " << getPower() << "W " << capacity << "GB";
    }
};

void quiz_48() {
    Laptop laptop("Notebook", 65, 16);
    laptop.print();
}

class TouchScreen {};
class Controller {};
class GameMachine : public TouchScreen, public Controller {
};

void quiz_49();

class Printer {
   protected:
    int curP;

   public:
    Printer(int curP) : curP{curP} {}
    void print(int pages) {
        curP += pages;
    }
};

class Scanner {
   protected:
    int curSP;

   public:
    Scanner(int curSP) : curSP{curSP} {}
    void scan(int pages) {
        curSP += pages;
    }
};

class MultiFunctionPrinter : public Printer, public Scanner {
   public:
    MultiFunctionPrinter() : Printer{0}, Scanner{0} {}
    int getTotalPages() {
        return curP + curSP;
    }
};

void quiz_50();

class Interface {
    int id;
};
class Sound : virtual public Interface {
    int volume;
};
class Display : virtual public Interface {
    int maxPixel;
};
class Phone : public Sound, public Display {
    int performance;
};

void quiz_51();

class Person {
    string name;

   public:
    Person() {}
    Person(string name) : name{name} {}
    string getName() {
        return name;
    }
};

class Student1 : virtual public Person {
};

class Researcher : virtual public Person {
};

class GraduateStudent : public Student1, public Researcher {
   public:
    GraduateStudent(string name) : Person{name} {}
};

void quiz_52() {
    GraduateStudent student("Kim");
    cout << student.getName();
}

int main() {
    quiz_52();
}