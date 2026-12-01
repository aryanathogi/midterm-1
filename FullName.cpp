#include<iostream>
#include "Name.h"
#include "TitledName.h"
#include "FullName.h"
using namespace std;
FullName :: FullName(){
    FullN=nullptr;
}
FullName::FullName(char *FullN,TitledName Titled, Name name){
    FullN=FullN;
    TitledName=Titled;
    Name=name;

}
FullName :: FullName(const FullName& obj){
    FullN=obj.FullN;
    TitledName=obj.Titled;
    Name=obj.name;

}
FullName::FullName(FullName& obj){
    if(this!=)
}