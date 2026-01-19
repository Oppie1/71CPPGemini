#include<iostream>
#include<string>
using namespace std;



//The core functions demonstrated in this tutorial are at() and length(): 
// at() -> access a character at a specific index within a string (with bounds checking)
//length() -> returns the number of characters in the string object

int main() {

	//Part 1: Basic string operations at() and length()

	//Strings in C++ are objects that represent sequences of characters
	string s1 = "omgwtfbbq";

	//Indices are 0-based: o=0, m =1, g = 2, w = 3, etc;
	//The .at() function is safter than [] because it throws an exception if you go out of bounds
	cout << "Character at index 3: " << s1.at(3) << endl;

	//We can iterate through the string just like an array using .length()
	cout << "Full string output via loop: ";
	for (int x = 0; x < s1.length(); x++) {
		cout << s1.at(x);
		}
	cout << "--------------------------------------------------------" << endl;

	//Part 2: Reading Full Lines (getline)
	//Standard cin stops reading at the first whitespace. To read a text line containing spaces, we use the standalone
	//function getline(inputStream, stringVariable)

	string x;
	cout << "Enter a full sentence demonstrating getline: ";
	
	//getline reads from 'cin' into 'x' until it encounters a newline character
	getline(cin, x);
	cout << "You entered: " << x << endl;
	cout << "------------------------------------------------------" << endl;

	//Part 3: String assignment and copying

	//Demonstration of copying string data between objects
	cout << "Demonstrating string assignment..." << endl;
	//Reassigning s1 to a new value (previously "omgwtfbbq")

	s1 = "hamster";

	string s2;//Creates an empty string
	string s3;

	//Method A: Using the assignment operator (=)
	s2 = s1;

	//Method B: Using the .assign() member function
	//This performs the same operation as =, copy the content of s1 into s3
	s3.assign(s1);

	//Expected output: hamster hamster hamster
	cout << "s1: " << s1 << "s2: " << s2 << ",s3:" << s3 << endl;
	cout << "----------------------------------------------------" << endl;

	//Part 4: Reading Single words (cin)

	//This demonstrates why cin>> is often insufficient for sentences. It reads data only up to the first whitespace 
	//(space, tab, newline)


	string bucky;
	cout << "Enter a sentence with spaces demonstrating cin limitation: ";

		//If you enter "tuna sandwich", this will only capture "tuna"
			//The sandwich remains in the input buffer
		cin >> bucky;

		cout << "The string I entered (first word only) is " << bucky << endl;

		return 0;
}

