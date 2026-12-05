#include <iostream>
#include <string>
#include <typeinfo>

using namespace std;

class A {
   public:
    virtual void add();
};

class B : public A {
   public:
    void add() override {
        cout << "B::add" << endl;
    }
};

void quiz_42() {
    B b;
    A* p = &b;
    p->add();
}

class Base {
   public:
    virtual void show() { cout << "Base"; }
};

class Derived : public Base {
   public:
    void show() { cout << "Derived"; }
};

void quiz_43() {
    Derived d;
    Base* p = &d;
    p->show();
}

class Parent {
   public:
    virtual void msg() {
        cout << "Parent";
    }
};

class Child : public Parent {
   public:
    void msg() override {
        cout << "Child";
    }
};

void quiz_44() {
    Child c;
    Parent* p = &c;
    p->msg();
}

class Message {
   public:
    virtual void print() {
        cout << "Message" << endl;
    }
};

class WarningMessage : public Message {
   public:
    void print() {
        Message::print();
        cout << "Warning" << endl;
    }
};

void quiz_45() {
    WarningMessage wm;
    Message* m = &wm;
    m->print();
}

class Character {
   public:
    virtual void attack() {
        cout << "Basic attack" << endl;
    }
};

class Warrior : public Character {
   public:
    void attack() override {
        cout << "Sword attack" << endl;
    }
};

class Archer : public Character {
   public:
    void attack() override {
        cout << "Arrow attack" << endl;
    }
};

void quiz_46() {
    Character c;
    Warrior w;
    Archer a;

    Character* p[] = {&c, &w, &a};
    for (int i = 0; i < 3; i++) {
        p[i]->attack();
    }
}

class Shape {
   public:
    virtual int getArea() = 0;
};

class Rectangle : public Shape {
    int x, y;

   public:
    Rectangle(int x, int y) : x{x}, y{y} {}
    int getArea() {
        return x * y;
    }
};

void quiz_47() {
    Rectangle r{1, 2};
    Shape* p = &r;
    cout << p->getArea();
}

class Product {
   protected:  // 상속관계에서만 사용 가능
    int price;

   public:
    Product(int price) : price{price} {}
    virtual int getPrice() = 0;
};

class Book : public Product {
   public:
    Book(int price) : Product{price} {}
    int getPrice() override {
        return price * 0.9;
    }
};

class Food : public Product {
   public:
    Food(int price) : Product{price} {}
    int getPrice() override {
        return price * 0.8;
    }
};

void quiz_48() {
    Book b(20000);
    Food f(10000);

    cout << b.getPrice() << endl
         << f.getPrice();
}

class Parentt {
   public:
    virtual ~Parentt() { cout << "Parent"; }
};

class Childd : public Parentt {
   public:
    ~Childd() { cout << "Child"; }
};

void quiz_49() {
    Parentt* p = new Childd();
    delete p;
}

class Resource {
   public:
    Resource() {
        cout << "Resource created" << endl;
    }
    virtual ~Resource() {
        cout << "Resource destroyed" << endl;
    }
};

class ImageResource : public Resource {
   public:
    ImageResource() {
        cout << "Image loaded" << endl;
    }
    ~ImageResource() {
        cout << "Image released" << endl;
    }
};

void quiz_50() {
    Resource* r = new ImageResource();
    delete r;
}

class Animal {
   public:
    virtual void sound() {
        cout << "Animal" << endl;
    }
};

class Dog : public Animal {
   public:
    void sound() override {
        cout << "Bow" << endl;
    }
    void fetch() {
        cout << "Fetch" << endl;
    }
};

class Cat : public Animal {
   public:
    void sound() override {
        cout << "Meow" << endl;
    }
};

void quiz_51() {
    Animal* ap = new Dog();
    ap->sound();
    Dog* dp = dynamic_cast<Dog*>(ap);
    if (dp != nullptr)
        dp->fetch();
    cout << typeid(ap).name() << endl
         << typeid(dp).name();
}

int main() {
    quiz_51();
}