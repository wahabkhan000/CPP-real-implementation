#include <iostream>
#include "Fraction.h"
using namespace std;

int main(){
    Fraction f1,f2,f3;
    f1.print();
    f1.setNumerator(12);
    f1.setDenumerator(5);

    f2.setNumerator(25);
    f2.setDenumerator(7);

    f1.print();
    f2.print();

    f2 = f1;
    f2.print();
    f3.print();

    f3.setNumerator(f1.getNumerator()+3);
    f3.print();

    cout<<"Address of f1 = "<<&f1<<endl;
    cout<<"Address of f2 = "<<&f2<<endl;
    cout<<"Address of f3 = "<<&f3<<endl;

    return 0;
}