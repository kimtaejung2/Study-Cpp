#include <algorithm>
#include <array>
#include <initializer_list>
#include <iomanip>
#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

using namespace std;

class Animal {
   public:
    virtual void sound() {
        cout << "Animal" << endl;
    }
};

class Dog : public Animal {
   public:
    void sound() override {
        cout << "Woof" << endl;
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

int main() {
    Dog d;
    Animal* ap = &d;
    ap->sound();
    Dog* dp = dynamic_cast<Dog*>(ap);
    if (dp != nullptr) dp->fetch();
};
