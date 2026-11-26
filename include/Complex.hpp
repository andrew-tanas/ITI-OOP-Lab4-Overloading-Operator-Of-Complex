#ifndef COMPLEX_HPP_
#define COMPLEX_HPP_

#include <cmath>
#include <iostream>

namespace Complex {
class Complex {
 private:
  int real;
  int img;

 public:
  Complex(int real, int img);
  Complex();
  ~Complex();
  void setReal(int value);
  int getReal() const;
  void setImg(int value);
  int getImg() const;

  int getModulus() const;

  // + operator
  Complex operator+(const Complex& c) const;
  Complex operator+(int real) const;
  friend Complex operator+(int value, const Complex& c);

  // - operator
  Complex operator-(const Complex& c) const;
  Complex operator-(int real) const;
  friend Complex operator-(int value, const Complex& c);

  // * operator
  Complex operator*(const Complex& c) const;
  Complex operator*(int real) const;
  friend Complex operator*(int value, const Complex& c);

  // / operator
  Complex operator/(const Complex& c) const;
  Complex operator/(int real) const;
  friend Complex operator/(int value, const Complex& c);

  // ^ operator
  Complex operator^(signed int value);

  // ++ operator
  Complex& operator++();    // prefix  → returns reference to modified *this
  Complex operator++(int);  // postfix → returns copy of original

  // -- operator
  Complex& operator--();    // prefix  → returns reference to modified *this
  Complex operator--(int);  // postfix → returns copy of original

  // << and >> operators
  friend std::ostream& operator<<(std::ostream& out, const Complex& c);
  friend std::istream& operator>>(std::istream& in, Complex& c);

  // Comparison operators
  bool operator==(const Complex& c) const;
  bool operator!=(const Complex& c) const;
  bool operator<=(const Complex& c) const;
  bool operator>=(const Complex& c) const;
  bool operator<(const Complex& c) const;
  bool operator>(const Complex& c) const;

  // [] operator
  int operator[](int index) const;

  // Assignment operators
  Complex& operator=(const Complex& c);
  Complex& operator+=(const Complex& c);
  Complex& operator-=(const Complex& c);
  Complex& operator*=(const Complex& c);
  Complex& operator/=(const Complex& c);

  Complex& operator=(int value);
  Complex& operator+=(int value);
  Complex& operator-=(int value);
  Complex& operator*=(int value);
  Complex& operator/=(int value);

  // bitwise operators
  Complex operator~() const;
  Complex operator&(const Complex c) const;
  Complex operator|(const Complex c) const;
  Complex operator>>(int value) const;
  Complex operator<<(int value) const;
};

}  // namespace Complex

#endif