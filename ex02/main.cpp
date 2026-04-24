
#include "Helper.hpp"

int main()
{
        std::srand(time(NULL));
    Base* ptr = generate();
    std::cout << "Identify by pointer:" << std::endl;
    identify(*ptr);
    std::cout << "Identify by reference:" << std::endl;
    identify(ptr);
    delete ptr;
    return 0;
}