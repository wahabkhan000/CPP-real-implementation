#include<iostream>
#include "Fraction.h"

void Fraction::setNumerator(int num){
    numenator = num;
};
void Fraction::setDenumerator(int den){
    if(den != 0){
        denumerator = den;
    }
};
int Fraction::getNumerator()const{
    return numenator;
};
int Fraction::getDenumerator()const{
    return denumerator;
};
void Fraction::print()const{
    std::cout<<numenator<<"/"<<denumerator<<"\n";
};