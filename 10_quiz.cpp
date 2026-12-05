#include <cstring>
#include <iostream>
#include <string>

using namespace std;

class Score {
   private:
    int score;

   public:
    Score(int score = 0) : score{score} {}
    ~Score() {}
    int getScore() {
        return score;
    }
    Score& operator++() {
        score += 10;
        return *this;
    }
    Score operator++(int x) {
        Score tmp = *this;
        score += 10;
        return tmp;
    }
};

void quiz_16() {
    Score s{50};
    Score a = ++s;
    Score b = s++;

    cout << a.getScore() << "   "
         << b.getScore() << "   "
         << s.getScore();
}

class Book {
   private:
    string title;
    int price;

   public:
    Book(string title, int price) : title{title}, price{price} {}
    ~Book() {}
    friend ostream& operator<<(ostream& out, const Book& op);
};

ostream& operator<<(ostream& out, const Book& op) {
    out << op.title << "(" << op.price << ")";
    return out;
}

void quiz_17() {
    Book a("C++", 25000);
    Book b("Python", 20000);

    cout << a << endl;
    cout << b << endl;
}

class Distance {
   private:
    int meter;

   public:
    friend Distance operator+(int n, const Distance& op);
    Distance(int meter = 0) : meter{meter} {}
    ~Distance() {}
    void print() {
        cout << this->meter << endl;
    }
    Distance operator+(int n) {
        Distance tmp;
        tmp.meter = this->meter + n;
        return tmp;
    }
};

Distance operator+(int n, const Distance& op) {
    Distance tmp;
    tmp.meter = n + op.meter;
    return tmp;
}

void quiz_18() {
    Distance d(10);

    Distance a = d + 5;
    Distance b = 5 + d;

    a.print();
    b.print();
}

class Student {
   private:
    char* name;

   public:
    Student(const char* name) {
        this->name = new char[strlen(name) + 1];
        strcpy(this->name, name);
    }
    ~Student() { delete[] name; }
    void print() { cout << name << endl; }
    Student& operator=(const Student& op) {
        if (this == &op) return *this;
        delete[] name;
        name = new char[strlen(op.name) - 1];
        strcpy(this->name, op.name);
        return *this;
    }
};

void quiz_19() {
    Student a{"Daniel"};
    Student b{"SZA"};

    b = a;

    a.print();
    b.print();
}

class Score2 {
   private:
    int score;

   public:
    Score2(int score = 0) : score{score} {}
    ~Score2() {}
    friend Score2 operator++(Score2& op, int x);
    void getScore() {
        cout << this->score << endl;
    }
};

Score2 operator++(Score2& s, int x) {
    Score2 tmp = s;
    s.score++;
    return tmp;
}

void quiz_20() {
    Score2 score{5}, tmp;
    tmp = score++;
    tmp.getScore();
    score.getScore();
}

class Data {
   private:
    int value;

   public:
    Data(int v = 0) : value{v} {}
    ~Data() {}
    friend ostream& operator<<(ostream& out, const Data& d);
};

ostream& operator<<(ostream& out, const Data& d) {
    out << "Data value : " << d.value << endl;
    return out;
}

void quiz_21() {
    Data d1{10}, d2{5};

    cout << d1 << d2;
}

int main() {
    quiz_17();
}
