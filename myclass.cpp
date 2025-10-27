#include "myclass.h"

MyClass::MyClass() {
}

MyClass::MyClass(int x_) { 
  x = x_;
  y = y_; 
}

int MyClass::getX() { 
  return x; 
}
