#include <iostream>
#include <string>
#include <cmath> // it allows me to use the fmod function for modulo with various data types aside from int and long

using namespace std;

int main(){


    // RE-LEARNING C++ SYNTAX AND OTHER BASICS AFTER WE BRUSHED THE SURFACE IN THE SECOND SEMESTER OF MY FIRST YEAR

   // VARIABLES
   // A variable is a container for storing data values.
   // In C++, each variable must be declared with a specific data type.
   // The data type determines what kind of data can be stored in the variable.

   cout << "This is a beginner's project to learn C++ and take it further" << "\n\n";

//    int age = 25; // integer variable
//    double height = 5.9; // double variable
//    char grade = 'A'; // character variable
//    string name = "EOB"; // string variable

   // OUTPUT
   // The cout object is used to output data to the standard output (usually the console).
   // The << operator is used to send data to the cout object.

//    cout << "Name: " << name << "\n";
//    cout << "Age: " << age << "\n";
//    cout << "Height: " << height << "\n";
//    cout << "Grade: " << grade << "\n";

   // INPUT
   // The cin object is used to get user input from the standard input (usually the keyboard).
   // The >> operator is used to read data from the cin object.

//    cout << "Enter your name: ";
//    string name;
//    cin >> name;
//    cout << "Hello " << name << ", welcome to the C++ programming language!\n";



    // BASIC ARITHMETIC OPERATORS
    int items = 50;
    double cost_per_item = 9.99;
    double total_cost = items + 50;

    cout << "The total cost is: " << total_cost << "\n\n";

    // cout << 25 % 2.5;  this gives an error because the modulo operator does not --->
    // know how to handle double or floating point numbers. it only deals with integers and long
    // so for this to be able to work the (fmod) from the <cmath> library needs to be used

    // ORDER OF OPERATIONS
    // ---- from highest to the lowest in the order below

    // -- () -> Parenthesis
    // -- *, /, %, -> Multiplication, Division, Modulus
    // -- +, - -> Addition, Substraction (Addition and Substraction are done from left to right, unless one adds parenthesis)
    // -- >, <, >=, <=,  -> Comparison
    // -- ==, != -> Equality
    // -- &&  -> Logical AND
    // -- ||  -> Logical OR
    // -- =   -> Assignment



    auto mod_eg = fmod(total_cost, 6); // this will give the remainder of total_cost divided by 6
    cout << "The answer the modulo example using the fmod function = " << mod_eg << "\n\n";


    string fname, mid_name, lname;
    fname = "Ebenezer "; // leaving space after the last quote creates a space in case we want to add it to another string
    mid_name = "Opoku";
    lname = "Boateng";

    string my_name =  fname + mid_name + " " + lname;

    cout << "My name is " << my_name << " and my name is total of " << my_name.length() << " characters including the two spaces" << "\n\n";

    // ACCESSING CHARACTERS IN A STRING
    cout << my_name[5] << " this was accessed using the square brackets []" << "\n";
    cout << my_name.at(5) << " {.at()} this also perform the square brackets []" << "\n\n";

    cout << "The last character in my name is " << my_name.at(my_name.size()-1) << "\n\n"; // this is how to access the last character in a string
    // the size() function returns the number of characters in a string

    cout << "The .length() function can also be used to get the last character in a string using the square brackets []" << my_name[my_name.length()-1] << "\n\n";

    // ESCAPE CHARACTERS IN C++
    // \n -> new line (character after it will be printed on a new line)
    // \t -> tab (space of 8 characters)
    // \\ -> backslash (character after it will be printed as a backslash)
    // \" -> double quote (character after it will be printed as a double quote)
    // \' -> single quote (character after it will be printed as a single quote) 
    // \r -> carriage return (moves the cursor to the beginning of the line)
    // \b -> backspace ( it deletes the character before it)
    // \f -> form feed ( it moves the cursor to the next line and also to the beginning of the line)

    cout << string(1000, '=') << "\n"; // this will print 1000 equal signs in a row
 
    // GETTING USER INPUT
    string user_name;
    cout << "Enter your name: "<< "\n"; 
    getline(cin, user_name); // this allows the user to input a string with spaces
    cout << "Hello " << user_name << ", welcome to the C++ programming language!\n";

    cout << user_name << " Enter your age if you do not mind: " << "\n";
    int user_age;
    cin >> user_age;





    return 0;
}
