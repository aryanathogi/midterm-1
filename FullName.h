#include <iostream>
#include "Name.h"
#include "TitledName.h"
using namespace std;
class FullName{
    char *FullN{};
    TitledName titledName{};
    Name name{};
    public:
    FullName();
    FullName(char *FullN,TitledName Titled,Name name);
    FullName(const FullName& obj);
    FullName operator=(const FullName& obj);
    void setFull(char *title,Name name);
    void print();
    friend ostream& operator<<(ostream& out, FullName& obj);
};
