// variables.cpp by Bill Weinman [bw.org]
// updated 2022-06-12
#include <format>
#include <iostream>

using std::format;
using std::cout;

int main() {
    const int x {42};
    cout << format("x is {}\n", x);
    //x = 7;  // error: assignment of read-only variable 'x'
    
    auto y {40};
    cout << format("y is {}\n", y);
    y = 7;
    cout << format("y is {}\n", y);

    int i {};
    cout << format("i is {}\n", i);
    i = 42;
    cout << format("i is {}\n", i);
}
