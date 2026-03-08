#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base(){}

Base* generate(void)
{
    int randomValue = std::rand() % 3;

    if (randomValue == 0)
    {
        std::cout<< "Generated: A" << std::endl;
        return new A();
    }
    else if (randomValue == 1)
    {
        std::cout << "Generated: B" << std::endl;
        return new B();
    }
    else
    {
        std::cout << "Generated: C" << std::endl;
        return new C();
    }
}

void identify(Base* p)
{
    if (dynamic_cast<A*>(p) != NULL)
        std::cout << "Pointer identified as: A" << std::endl;
    else if (dynamic_cast<B*>(p) != NULL)
        std::cout << "Pointer identified as: B" << std::endl;
    else if (dynamic_cast<C*>(p) != NULL)
        std::cout << "Pointer identified as: C" << std::endl;
    else
        std::cout << "Pointer identified as: Unknown" << std::endl;
}

void identify (Base& p)
{
    try
    {
        A& refA = dynamic_cast<A&>(p);
        (void)refA;
        std::cout << "Reference identified as: A" <<std::endl;
        return;
    } catch (std::exception& e) {}

    try
    {
        B& refB = dynamic_cast<B&>(p);
        (void)refB;
        std::cout << "Reference identified as: B" << std::endl;
        return;
    } catch (std::exception& e) {}

    try
    {
        C& refC = dynamic_cast<C&>(p);
        (void)refC;
        std::cout << "Reference identified as: C" << std::endl;
        return;
    } catch (std::exception& e) {}

    std::cout << "Reference identified as: Unknown" << std::endl;
}