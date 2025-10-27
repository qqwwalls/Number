#pragma once
#include<iostream>
using namespace std;
class Number
{
private:
	int num;
public:
	Number();
	Number(int num);
	int getNum() const;
	void setNum(int num);
	Number& operator++(int) {
		Number num = *this;
		this->num++;
		return num;
	}
	Number& operator++() {
		this->num++;
		return *this;

	}
	Number operator--(int) {
		Number temp = *this;
		this->num = this->num - 1;
		return temp;
	}
	Number& operator--() {
		this->num = this->num - 1;
		return *this;
	}
	Number operator+(int value) const {
		Number result;
		result.num = this->num + value;
		return result;
	}
};
Number operator-(int value, const Number& obj);
ostream& operator<<(ostream& os, const Number& obj); 
istream& operator>>(istream& is, Number& obj);      

