#include <iostream>
#include <string>

int main(){
    int input;
    std::cout << "Enter num of rows: ";
    std::cin >> input;

    for (int i = 1 ; i <= input ; i ++ ){
        std::cout << std::string(i, '*') << std::endl;


    }
return 0;
}