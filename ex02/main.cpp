#include "Base.hpp"

int main() {
    std::srand(std::time(NULL));

    std::cout << "--- TEST 1 ---" << std::endl;
    Base* obj1 = generate();
    identify(obj1);      
    identify(*obj1);   
    delete obj1;       

    std::cout << "\n--- TEST 2 ---" << std::endl;
    Base* obj2 = generate();
    identify(obj2);
    identify(*obj2);
    delete obj2;

    std::cout << "\n--- TEST 3 ---" << std::endl;
    Base* obj3 = generate();
    identify(obj3);
    identify(*obj3);
    delete obj3;

    return 0;
}