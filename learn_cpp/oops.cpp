#include <iostream>
#include <string>
#include <cstdlib>
#include <fstream>
#include <ctime>
#include <thread>
using namespace std;

// class my_class
// {
// public:
//     int my_age = 19;
//     string my_name = "Aryan";
//     void say_my_name(string name)
//     {
//         cout << "your name is " << name << "\n";
//     }
//     void say_my_age(int age); // you need to declare it once inside the class
// };

// // a way to define methods outside the class
// void my_class::say_my_age(int age)
// {
//     cout << "your age is " << age << "\n";
// }

/*
you can have more than one constructor in the same class,
known as constructor-overloading, exactly same as function overloading
*/

/*
In C++, there are three access specifiers:

public - members are accessible from outside the class
private - members cannot be accessed (or viewed) from outside the class
protected - members cannot be accessed from outside the class, however, they can be accessed in inherited classes.
Note: By default, all members of a class are private if you don't specify an access specifier
*/

// class country
// {
// public:
//     string another_name;
//     country(string country_name, string another_name)
//     {
//         cout << "you will be always in " << country_name << "\n";
//         another_name = another_name;
//     }
// };

// NOTE : I couldn't  really understand what friend function does.
// class employee
// {
// private:
//     int salary;

// public:
//     employee(int s)
//     {
//         salary = s;
//     }

//     friend void display_salary(employee emp);
// };

// void display_salary(employee emp)
// {
//     cout << "Salary: " << emp.salary << "\n";
// }

// template used for writing function and classes that can handle different datatypes
// template <typename T>
// T add(T a, T b)
// {
//     return a + b;
// }

void say_hello()
{
    cout << "Hello buddy!" << "\n";
}

int main()
{
    thread t(say_hello);
    t.join();
    // time_t timestamp;
    // time(&timestamp);

    // cout << ctime(&timestamp) << "\n";
    // ofstream Myfile("file_1.txt");

    // Myfile << "files can be tricky, but it is fun enough!";

    // Myfile.close();

    // string mytext;
    // ifstream Myreadfile("file_1.txt");

    // while (getline(Myreadfile, mytext))
    // {
    //     cout << mytext << "\n";
    // }

    // Myreadfile.close();
    // cout << add<int>(3, 5) << "\n";
    // cout << add<float>(3.9, 5.1) << "\n";
    // employee myemp(50);
    // display_salary(myemp);
    // cout << rand();
    // country india("India", "Bharat");
    // my_class second_year;
    // cout << second_year.my_age << "\n";
    // cout << second_year.my_name << "\n";
    // second_year.say_my_name("Aryan Chaudhary");
    // second_year.say_my_age(24);
    return 0;
}