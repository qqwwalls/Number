#include "Number.h"

Number::Number()
{
	this->num = 0;
}

Number::Number(int num)
{
	this->num = num;
}

int Number::getNum() const
{
	return this->num;
}

void Number::setNum(int num) 
{
	this->num = num;
}
////////////////

Number operator-(int value, const Number& obj)
{
    Number result;
    result.setNum(value - obj.getNum());
    return result;
}

ostream& operator<<(ostream& os, const Number& obj)
{
    os << obj.getNum();
    return os;
}

istream& operator>>(istream& is, Number& obj)
{
    int value;
    is >> value;
    obj.setNum(value);
    return is;
}

