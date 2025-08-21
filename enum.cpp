 // #include <iostream>
// using namespace std;

// int main() {
//   enum color {
//     Red,
//     Green,
//     Blue
//   };

//   color mycolor = Green;

//   cout << "The value of mycolor is: " << mycolor << endl;

//   return 0;
// }


#include <iostream>
using namespace std;

int main() {
  enum color {
    Red,
    Green,
    Blue
  };

  color mycolor = Green;

  cout << "The value of mycolor is: ";
  switch(mycolor) {
    case Red: cout << "Red"; break;
    case Green: cout << "Green"; break;
    case Blue: cout << "Blue"; break;
    default: cout << "Unknown"; break;
  }
  cout << endl;

  return 0;
}
