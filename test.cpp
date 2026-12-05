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

class Data {
    int value;

   public:
    Data(int v = 0) : value{v} {}
    friend ostream& operator<<(ostream& out, const Data& d);
};
ostream& operator<<(ostream& out, const Data& d) {
    out << "Data value : " << d.value << endl;
    return out;
}

int main() {
    Data d1{10}, d2{5};
    cout << d1 << d2;
}