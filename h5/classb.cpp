#include "ClassB.h"
#include <iostream>
using namespace std;


string ClassB::getInfo() const
{
    return Info;
}

void ClassB::setInfo(const string &newInfo)
{
    Info = newInfo;
}

ClassB::ClassB() {}
