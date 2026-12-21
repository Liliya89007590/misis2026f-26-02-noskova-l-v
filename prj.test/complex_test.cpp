#include <complex/complex.hpp>
#include <iostream>
#include <sstream>
#include <stdexcept>
void check_arifm() {
    const Complex a{ 3 , 2 };
    const Complex b{ 1 , -1 };
    std::cout << "Default:" << Complex{} << "expected {0,0}\n";
    std::cout << "a+b" << a + b << "expected {4,1}\n";
    std::cout << "a-b" << a - b << "expected {2,3}\n";
    std::cout << "a*b" << a * b << "expected {5,-1}\n";
    std::cout << "a/b" << a / b << "expected {0.5,2.5}\n";

    Complex z = a;
    z += b;
    std::cout << "a += b" << z << "expected {4,1}\n";

    z = a;
    z -= b;
    std::cout << "a-=b" << z << "expected {2,3}\n";

    z = a;
    z *= b;
    std::cout << "a*=b" << z << "expected {5,-1}\n";

    z = a;
    z /= b;
    std::cout << "a/=b" << z << "expected {0.5,2.5}\n";
}

void check_input() {
    Complex z;
    std::istringstream input("{ 5, 4 }");
    input >> z;
    std::cout << "Read" << z << "expected {5,4}\n";

    std::istringstream invalid("{8;-7}");
    invalid >> z;
    std::cout << "Invalid input fail= " << std::boolalpha << invalid.fail() << ", z = " << z << "expected(Invalid input fail=True , z= {5,4}\n";
}
void check_contracts() {
    Complex z{ 3,2 };
    try {
        z /= 0;
        std::cout << "Division by zero: no exception (expected invalid_argument)\n";
    }
    catch (const std::invalid_argument& ex) {
        std::cout << "Caught Invalid argument:" << ex.what() << "expected(Caught Invalid argument:Division by zero\n";
    }
    std::cout << "z after division attempt: " << z << " (expected {3,2})\n";
}

int main() {
    check_arifm();
    check_input();
    check_contracts();
}
