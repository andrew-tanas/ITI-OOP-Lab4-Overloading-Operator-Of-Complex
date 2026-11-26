#include <iostream>

#include "../include/Complex.hpp"

using namespace std;
// using namespace Complex;

int main() {
  Complex::Complex c;
  c.setReal(10);
  c.setImg(10);

  Complex::Complex c1;
  c1.setReal(1);
  c1.setImg(1);
  Complex::Complex c2(4, 4);

  c2 = ~c1;
  cout << c2.getReal() << " + " << c2.getImg() << "i\n";

  // c1 = c2 + c3

  // c = c++;
  // c2 = ++c2;
  // cout << c.getReal() << " + " << c.getImg() << "i\n";
  // cout << c2.getReal() << " + " << c2.getImg() << "i\n";
  // cin >> c;
  // cout << c.getReal() << " + " << c.getImg() << "i\n";
  // cout << c << endl;

  //   c = c--;
  // c2 = --c2;
  // cout << c.getReal() << " + " << c.getImg() << "i\n";
  // cout << c2.getReal() << " + " << c2.getImg() << "i\n";

  // c = c + c1;
  // c2 = 1 + c;
  // c2 = c + 1;
  // cout << c.getReal() << " + " << c.getImg() << "i\n";
  // cout << c1.getReal() << " + " << c1.getImg() << "i\n";
  // cout << c2.getReal() << " + " << c2.getImg() << "i\n";

  // c = c - c1;
  // c2 = 1 - c;
  // c2 = c - 1;
  // cout << c.getReal() << " + " << c.getImg() << "i\n";
  // cout << c1.getReal() << " + " << c1.getImg() << "i\n";
  // cout << c2.getReal() << " + " << c2.getImg() << "i\n";

  // c = c * c1;
  // c2 = 1 * c;
  // c2 = c * 1;
  // cout << c.getReal() << " + " << c.getImg() << "i\n";
  // cout << c1.getReal() << " + " << c1.getImg() << "i\n";
  // cout << c2.getReal() << " + " << c2.getImg() << "i\n";

  // c = c / c1;
  // c2 = 1 / c;
  // c2 = c / 1;
  // cout << c.getReal() << " + " << c.getImg() << "i\n";
  // cout << c1.getReal() << " + " << c1.getImg() << "i\n";
  // cout << c2.getReal() << " + " << c2.getImg() << "i\n";

  return 0;
}