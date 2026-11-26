#include "../include/Complex.hpp"

#include <iostream>

namespace Complex {

Complex::Complex() {
  this->real = 0;
  this->img = 0;
};

Complex::Complex(int real, int img) {
  this->real = real;
  this->img = img;
}
Complex::~Complex(){};
void Complex::setReal(int value) { this->real = value; };
int Complex::getReal() const { return this->real; };
void Complex::setImg(int value) { this->img = value; };
int Complex::getImg() const { return this->img; };

int Complex::getModulus() const {
  return std::abs(
      std::sqrt(((this->real) * (this->real)) + ((this->img) * (this->img))));
}

// + operator
Complex Complex::operator+(const Complex& c) const {
  return Complex(this->real + c.getReal(), this->img + c.getImg());
}

Complex Complex::operator+(int real) const {
  return Complex(this->real + real, this->img);
}

Complex operator+(int value, const Complex& c) {
  return Complex(c.getReal() + value, c.getImg());
}

// - operator
Complex Complex::operator-(const Complex& c) const {
  return Complex(this->real - c.getReal(), this->img - c.getImg());
}

Complex Complex::operator-(int real) const {
  return Complex(this->real - real, this->img);
}

Complex operator-(int value, const Complex& c) {
  return Complex(value - c.getReal(), c.getImg());
}

// * operator
Complex Complex::operator*(const Complex& c) const {
  return Complex(this->real * c.getReal(), this->img * c.getImg());
}

Complex Complex::operator*(int real) const {
  return Complex(this->real * real, this->img);
}

Complex operator*(int value, const Complex& c) {
  return Complex(c.getReal() * value, c.getImg());
}

// / operator
Complex Complex::operator/(const Complex& c) const {
  return Complex(this->real / c.getReal(), this->img / c.getImg());
}

Complex Complex::operator/(int real) const {
  return Complex(this->real / real, this->img);
}

Complex operator/(int value, const Complex& c) {
  return Complex(c.getReal() / value, c.getImg());
}

// ++ operator
Complex& Complex::operator++() {
  this->real++;
  this->img++;
  return *this;
}
Complex Complex::operator++(int) {
  Complex temp = *this;
  this->real++;
  this->img++;
  return temp;
}

// -- operator
Complex& Complex::operator--() {
  this->real--;
  this->img--;
  return *this;
}
Complex Complex::operator--(int) {
  Complex temp = *this;
  this->real--;
  this->img--;
  return temp;
}

// ^ operator
Complex Complex::operator^(signed int value) {
  if (value == 0) {
    this->real = 0;
    this->img = 0;
  } else {
    do {
      this->real *= this->real;
      this->img *= this->img;
      value--;
    } while (value > 1);
  }

  return *this;
}

// << and >> operators
std::ostream& operator<<(std::ostream& out, const Complex& c) {
  out << c.getReal() << " + " << c.getImg() << "i";
  return out;
}

std::istream& operator>>(std::istream& in, Complex& c) {
  int temp;
  std::cout << "Enter Real: ";
  in >> temp;
  c.setReal(temp);
  std::cout << "Enter Imaginary: ";
  in >> temp;
  c.setImg(temp);
  return in;
}

// Comparison operators
bool Complex::operator==(const Complex& c) const {
  if (this->getModulus() == c.getModulus()) {
    return true;
  } else
    return false;
}
bool Complex::operator!=(const Complex& c) const {
  if (this->getModulus() != c.getModulus()) {
    return true;
  } else
    return false;
}
bool Complex::operator<=(const Complex& c) const {
  if (this->getModulus() <= c.getModulus()) {
    return true;
  } else
    return false;
}
bool Complex::operator>=(const Complex& c) const {
  if (this->getModulus() >= c.getModulus()) {
    return true;
  } else
    return false;
}
bool Complex::operator<(const Complex& c) const {
  if (this->getModulus() < c.getModulus()) {
    return true;
  } else
    return false;
}
bool Complex::operator>(const Complex& c) const {
  if (this->getModulus() > c.getModulus()) {
    return true;
  } else
    return false;
}

// [] operator
int Complex::operator[](int index) const {
  if (index == 0)
    return this->real;
  else if (index == 1)
    return this->img;
  else
    throw std::out_of_range("you must enter either 0 or 1");
}

// Assignment operators
Complex& Complex::operator=(const Complex& c) {
  if (this != &c) {
    this->real = c.real;
    this->img = c.img;
  }
  return *this;
}
Complex& Complex::operator+=(const Complex& c) {
  this->real += c.real;
  this->img += c.img;
  return *this;
}
Complex& Complex::operator-=(const Complex& c) {
  this->real -= c.real;
  this->img -= c.img;
  return *this;
}
Complex& Complex::operator*=(const Complex& c) {
  this->real *= c.real;
  this->img *= c.img;
  return *this;
}
Complex& Complex::operator/=(const Complex& c) {
  this->real /= c.real;
  this->img /= c.img;
  return *this;
}

Complex& Complex::operator=(int value) {
  this->real = value;
  this->img = 0;
  return *this;
}
Complex& Complex::operator+=(int value) {
  this->real += value;
  return *this;
}
Complex& Complex::operator-=(int value) {
  this->real -= value;
  return *this;
}
Complex& Complex::operator*=(int value) {
  this->real *= value;
  return *this;
}
Complex& Complex::operator/=(int value) {
  this->real /= value;
  return *this;
}
// bitwise operators
Complex Complex::operator~() const { return Complex(~this->real, ~this->img); }
Complex Complex::operator&(const Complex c) const {
  return Complex(this->real & c.getReal(), this->img & c.getImg());
}
Complex Complex::operator|(const Complex c) const {
  return Complex(this->real | c.getReal(), this->img | c.getImg());
}
Complex Complex::operator>>(int value) const {
  return Complex(this->real >> value, this->img >> value);
}
Complex Complex::operator<<(int value) const {
  return Complex(this->real << value, this->img << value);
}

};  // namespace Complex
