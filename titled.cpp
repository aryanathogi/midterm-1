#include<iostream>
#include "TitledName.h"
#include "Name.h"
using namespace std;
TitledName::TitledName(){
    title=nullptr;
}
TitledName::TitledName(char *title,Name name){
    
    title=title;
    name=name;
}
TitledName::TitledName(const TitledName& obj){
    title=obj.title;
    name=obj.name;
}
TitledName TitledName::operator=(const TitledName& obj){
    if(this!=&obj){
        title=obj.title;
        name=obj.name;
    }
    return *this;
}
void TitledName::setTitled(const char *title){
    title=title;
    name.setName(name);
}
void TitledName::print(){
    cout<<title<<" ";
    name.print();
}
ostream& operator<<(ostream& out, TitledName& obj){
    out<<obj.title<<" ";
    out<<obj.name;
    return out;
}
