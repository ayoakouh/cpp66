#ifndef HELPER_HPP
#define HELPER_HPP


#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>


class Base;

Base* generate(void);
void identify(Base* p);
void identify(Base& p);


#endif