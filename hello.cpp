#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "My name is Johnathan" << endl;

  MyClass a(5);
  cout << a.getX() << endl;
}
