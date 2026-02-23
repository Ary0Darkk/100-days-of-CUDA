#include <iostream>
#include <string>
#include <cmath>
#include <vector>
using namespace std;

int main()
{
  //   cout << "Hello World!"<<endl;     // can use endl and \n for newline
  //   cout << 2*3 <<endl;
  //   cout << "my name is aryan!" << "\n";
  /*
  I am writing this to learn multiline comments
  I hope you are good
  */

  //   int myage = 5;        // You can also declare a variable without assigning the value, and assign the value later
  //   cout <<"I am " <<myage<<" years old"<< "\n";

  //   const int ram_of_my_laptop = 8;       // you can't just instantiate variable without assigning in this case
  //   cout<<"My laptop is of "<<ram_of_my_laptop<<" GB."<<"\n";

  //   int your_age;
  //   cout << "type your age: ";
  //   cin >> your_age;
  //   cout << "Your age is "<<your_age<<"\n";
  // auto meta_info = "Aryan"; // only works when you assign a value at the same time

  // string your_name;
  // cout << "tell you name: ";
  // cin >> your_name;                   // consider spaces as a terminating character so only takes first word you have given
  // getline(cin,your_name);                // fix for above, use getline
  // cout << "Hello "<<your_name<<"\n";

  // c-style strings created using array
  // char my_name[] = "Aryan";
  // cout << my_name<<"\n";

  // use cmath lib to perform mathematical operations
  // If you prefer to print true and false as words instead of 1 and 0, you can use the boolalpha manipulator
  // bool isCodingFun = true;
  // bool isFishTasty = false;

  // cout << boolalpha; // enable printing "true"/"false"

  // cout << isCodingFun << "\n";   // Outputs true
  // cout << isFishTasty << "\n";  // Outputs false
  // If you want to go back to the default behavior (printing 1 and 0), you can use noboolalpha

  // for-each loop, useful for iterating over iterable
  // int myNumbers[5] = {10, 20, 30, 40, 50};
  // for (int num : myNumbers) {
  // cout << num << "\n";
  // }

  // can use break and continue to stop and run execution in any loop whether it is for or while

  // For operations that require adding and removing array elements, C++ provides vectors, which are resizable arrays.

  // The size of a vector is dynamic, meaning it can grow and shrink as needed.

  // vector<string> cars = {"Volvo", "BMW", "Ford"};

  // // Adding another element to the vector
  // cars.push_back("Tesla");
  // for(string car:cars){
  //     cout<<car<<"\n";
  // }

  // string letters[2][4] = {
  //     { "A", "B", "C", "D" },
  //     { "E", "F", "G", "H" }
  // };
  // letters[0][0] = "Z";

  // cout << letters[0][0]<<"\n";  // Now outputs "Z" instead of "A"

  // struct
  // {
  //   int my_age;
  //   string my_name;
  //   char my_section;
  // } student;

  // student.my_age = 18;
  // student.my_name = "Aryan chaudhary";
  // student.my_section = 'B';

  // cout << student.my_age << "\n";

  // struct car
  // { // This structure is now named "car" and can be treated as a data-type
  //   string brand;
  //   string model;
  //   int year;
  // };

  // car myCar1;

  /*
  When used in declaration (string* ptr), it creates a pointer variable
  When not used in declaration, it act as a dereference operator
  */
  // string car = "Porsche";
  // cout << car << "\n";
  // cout << &car << "\n";
  // string *car_pointer = &car;
  // cout << car_pointer << "\n";
  // cout << *car_pointer << "\n";
  // *car_pointer = "Hundai";
  // cout << *car_pointer << "\n";
  // cout << car << "\n";

  // int *ptr = new int;
  // *ptr = 10;
  // cout << *ptr << "\n";
  // delete ptr;
  // cout << *ptr << "\n";

  return 0;
}