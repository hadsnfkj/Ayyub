#include <iostream>
int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
//#3
#include <iostream>
int main() {
    std::string something;
    std::cout << "Enter something" << std::endl;
    std::cin >> something;
    std::cout <<"Write this - "<< something << std::endl;
    return 0;
}
//#4
#include <iostream>
int main() {
    std::string name;
    std::string age;
    std::cout << "Enter name" << std::endl;
    std::cin >> name;
    std::cout << "Enter age - ";
    std::cin >> age;
    std::cout <<"Name: "<< name << std::endl <<"Age: "<< age << std::endl;
  	 return 0;
}
//#5
#include <iostream>
int main() {
    std::string city;
    std::string country;
    std::cout << "Enter city: ";
    std::cin >> city;
    std::cout << "Enter country: ";
    std::cin >> country;
    std::cout <<"City: "<< city  <<"\nCountry: "<< country;
    return 0;
}
//#6
#include <iostream>
int main() {
    int a, b, c;
    std::cout << "Enter three numbers: ";
    std::cin >> a >> b >> c;
    std::cout << "You entered: " << a << " " << b << " " << c;
    return 0;
}
//#7
#include <iostream>
int main() {
    std::string Course;
    std::string Labnum;
    std::cout << "Enter Course name: ";
    std::cin >> Course;
    std::cout << "Enter Lab number: ";
    std::cin >> Labnum;
    std::cout <<"Course: "<< Course  <<" - Lab: "<< Labnum;
    return 0;
}
//#8
#include <iostream>
int main() {
    std::cout << "========================" << std::endl;
    std::cout << "     CS102 PROGRAM      " << std::endl;
    std::cout << "========================" << std::endl;
    return 0;
}
