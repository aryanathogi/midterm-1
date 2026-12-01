#include <iostream>
#include "Name.h"
#include "TitledName.h"
using namespace std;
int main(){
    TitledName name1("Mr","certified",'F',"programmer");
    TitledName name2(name1);
    name2.setTitled("mrs");
    name1.print();
    name2.print();
    cout<<endl;
    return 0;
}