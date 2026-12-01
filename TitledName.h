#ifndef TITLEDNAME_H
#define TITLEDNAME_H
#include <iostream>
#include "Name.h"
class TitledName{
    char *title{};
    Name name{};
    public:
TitledName();
TitledName(char *title,Name name);
TitledName(const TitledName& obj);
TitledName operator=(const TitledName& obj);
void setTitled(const char *);
void print();
friend ostream& operator<<(ostream& out, TitledName& obj);
};
#endif;