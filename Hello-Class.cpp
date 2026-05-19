#include <iostream>
#include <vector>
#include <string>

int main(void){

    // Add name to list
    std::vector<std::string> names = {"Ryan", "Besart"};

    std::cout << "Welcome to ESE! Our members are:" << std::endl;

    for(auto member = names.begin(); member != names.end(); ++member){
        std::cout << *member << std::endl;
    }
}