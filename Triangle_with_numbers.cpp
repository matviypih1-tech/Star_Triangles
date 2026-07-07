#include <iostream> 


int main(){
    int fn , rows;
    std::cout << "Enter first number: ";
    std::cin >> fn;
    std::cout << "Enter num of rows: ";
    std::cin >> rows;
    for (int i = rows ; i>= 1 ; i -= 1){
        for (int j = fn ; j < fn + i; j ++){
            std::cout << j << " ";
        
        }
        std::cout << "\n";

    }



return 0;
}