#include <iostream>
#include <string>

int main() {
    
    std::string name;
    std::string result;
    std::cin >> name;
    
    //take the first character and immediately add that to result
    result += name[0];
    
    //when we read a '-' we need to immediately add the next character to the result. and then repeat until endofstring
    for (int i = 1; i < name.length(); i++) {
        if(name[i] == '-') {
            result += name[i + 1];
        }
    }
    
    std::cout << result; 
    return 0; 
}
