#include <iostream>
using namespace std;

void hello() {        //____ (function declaration) void The function doesn’t return a value.
  cout << "Hello" << endl; // ____ << "Hello" << ____  cout << "Hello" << endl;    Sends “Hello” to the console followed by a newline.

}

int main() {

  hello();     //  _______ (in main)     hello();   Calls the function so it runs.


  return 0;
}
