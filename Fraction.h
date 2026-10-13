class Fraction{
    int numenator{};
    int denumerator{1};

    public:
    void setNumerator(int num);
    void setDenumerator(int den);
    int getNumerator()const;
    int getDenumerator()const;
    void print()const;
};